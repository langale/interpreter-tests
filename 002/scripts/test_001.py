import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################


with open("test_001.cpp", "w") as f:
    print_header(f)

    a_1 = variable("a", [1])
    for t in all_utypes:
        decl = let(a_1, t, "5", 5)
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = let(a_1, t, "-5", -5)
        generate_test_case(f, [decl])

    a_1_2 = variable("a", [1, 2])
    for t in all_utypes:
        decl = let(a_1_2, t, "5", 5)
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = let(a_1_2, t, "-5", -5)
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
