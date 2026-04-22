import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

p = variable("p")
p_33 = variable("p", [33])

a_1 = variable("a", [1])
a_1_10 = variable("a", [1, 10])
b_9 = variable("b", [9])
k_3_4 = variable("k", [3, 4])

with open("test_214.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        declp = const(p, t, "5", 5)
        decl = const([a_1, b_9], t, "p", 5)
        generate_test_case(f, [declp, decl])
    
    for t in all_itypes:
        declp = const(p, t, "-5", -5)
        decl = const([a_1, b_9], t, "p", -5)
        generate_test_case(f, [declp, decl])
    
    for t in all_utypes:
        declp = const(p, t, "5", 5)
        decl = const([a_1_10, b_9], t, "p", 5)
        generate_test_case(f, [declp, decl])
    
    for t in all_itypes:
        declp = const(p, t, "-5", -5)
        decl = const([a_1_10, b_9], t, "p", -5)
        generate_test_case(f, [declp, decl])
    
    for t in all_utypes:
        declp = const(p_33, t, "5", 5)
        decl = const([a_1_10, b_9, k_3_4], t, "p_33", 5)
        generate_test_case(f, [declp, decl])
    
    for t in all_itypes:
        declp = const(p_33, t, "-5", -5)
        decl = const([a_1_10, b_9, k_3_4], t, "p_33", -5)
        generate_test_case(f, [declp, decl])

    f.write("MAIN_TESTS;\n")
