import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

a_1 = variable("a", [1])
d_1 = variable("d", [1])
d_5 = variable("d", [5])
b_9 = variable("b", [9])

with open("test_224.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        decl = const([a_1, b_9], t, [1, 2], [1, 2])
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = const([a_1, b_9], t, [-2, -1], [-2, -1])
        generate_test_case(f, [decl])
    
    for t in all_utypes:
        decl = const([a_1, b_9, d_5], t, [1, 2, 3], [1, 2, 3])
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = const([a_1, b_9, d_5], t, [-2, -1, 0], [-2, -1, 0])
        generate_test_case(f, [decl])
    
    f.write("MAIN_TESTS;\n")
