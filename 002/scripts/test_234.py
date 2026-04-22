import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

k = variable("k")
z = variable("z")

a_1 = variable("a_1", [1])
b_5_6 = variable("b_5_6", [5, 6])
c_9_10_1 = variable("c_9_10_1", [9, 10, 1])

with open("test_234.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        declk = const(k, t, "3", 3)
        decl = const([a_1, b_5_6], t, ["k", 2], [3, 2])
        generate_test_case(f, [declk, decl])
    
    for t in all_itypes:
        declk = const(k, t, "-3", -3)
        decl = const([a_1, b_5_6], t, ["k", -1], [-3, -1])
        generate_test_case(f, [declk, decl])
    
    for t in all_utypes:
        declk = const(k, t, "3", 3)
        declz = const(z, t, "5", 5)
        decl = const([a_1, b_5_6, c_9_10_1], t, ["k", 2, "z"], [3, 2, 5])
        generate_test_case(f, [declk, declz, decl])
    
    for t in all_itypes:
        declk = const(k, t, "-3", -3)
        declz = const(z, t, "-5", -5)
        decl = const([a_1, b_5_6, c_9_10_1], t, ["k", 0, "z"], [3, 0, 5])
        generate_test_case(f, [declk, declz, decl])

    f.write("MAIN_TESTS;\n")
