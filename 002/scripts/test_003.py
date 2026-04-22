import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################


a = variable("a", [])
b = variable("b", [])
c = variable("c", [])

with open("test_003.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        decl = let([a, b], t, "5", 5)
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = let([a, b], t, "-5", -5)
        generate_test_case(f, [decl])
    
    for t in all_utypes:
        decl = let([a, b, c], t, "5", 5)
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = let([a, b, c], t, "-5", -5)
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
