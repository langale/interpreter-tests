import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

a = variable("a", [])
b = variable("b", [])
c = variable("c", [])

with open("test_223.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        decl = const([a, b], t, [1, 2], [1, 2])
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = const([a, b], t, [-2, -1], [-2, -1])
        generate_test_case(f, [decl])
    
    for t in all_utypes:
        decl = const([a, b, c], t, [1, 2, 3], [1, 2, 3])
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = const([a, b, c], t, [-2, -1, 0], [-2, -1, 0])
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
