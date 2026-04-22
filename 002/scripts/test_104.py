import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################


a_1 = variable("a", [1])
a_1_10 = variable("a", [1, 10])
b_9 = variable("b", [9])
k_3_4 = variable("k", [3, 4])

with open("test_104.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        decl = declare([a_1, b_9], t, None, None)
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = declare([a_1, b_9], t, None, None)
        generate_test_case(f, [decl])
    
    for t in all_utypes:
        decl = declare([a_1_10, b_9], t, None, None)
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = declare([a_1_10, b_9, ], t, None, None)
        generate_test_case(f, [decl])
    
    for t in all_utypes:
        decl = declare([a_1_10, b_9, k_3_4], t, None, None)
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = declare([a_1_10, b_9, k_3_4], t, None, None)
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
