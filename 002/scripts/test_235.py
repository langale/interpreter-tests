import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

a = variable("a")
a_1 = variable("a", [1])
a_1_10 = variable("a", [1, 10])

d_1 = variable("d", [1])
d_5 = variable("d", [5])
sD = sequence(d_1, ",", d_5, [variable("d", [i]) for i in range(1, 6)])

b = variable("b")
b_9 = variable("b", [9])

c = variable("c")
k = variable("k")
k_3_4 = variable("k", [3, 4])

with open("test_235.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        declk = const(k, t, "100", 100)
        decl = const([a, sD, b], t, [1, [10, 11, "k", 13, 14], "k"], [1, [10, 11, 100, 13, 14], 100])
        generate_test_case(f, [declk, decl])
    
    for t in all_itypes:
        declk = const(k, t, "-100", -100)
        decl = const([a, sD, b], t, [-1, [-14, -13, "k", -11, -10], "k"], [-1, [-14, -13, -100, -11, -10], -100])
        generate_test_case(f, [declk, decl])
    
    for t in all_utypes:
        declk = const(k, t, "100", 100)
        decl = const([a, b, sD, c], t, ["k", 2, [10, 11, "k", 13, 14], 3], [100, 2, [10, 11, 100, 13, 14], 3])
        generate_test_case(f, [declk, decl])
    
    for t in all_itypes:
        declk = const(k, t, "-100", -100)
        decl = const([a, b, sD, c], t, ["k", -2, [-14, -13, "k", -11, -10], "k"], [-100, -2, [-14, -13, -100, -11, -10], -100])
        generate_test_case(f, [declk, decl])
    
    for t in all_utypes:
        declk = const(k, t, "100", 100)
        decl = const([k_3_4, b, sD, c], t, ["k", 2, [10, 11, "k", 13, 14], "k"], [100, 2, [10, 11, 100, 13, 14], 100])
        generate_test_case(f, [declk, decl])
    
    for t in all_itypes:
        declk = const(k, t, "-100", -100)
        decl = const([k_3_4, b, sD, c], t, ["k", -2, [-14, -13, "k", -11, -10], "k"], [-100, -2, [-14, -13, -100, -11, -10], -100])
        generate_test_case(f, [declk, decl])

    f.write("MAIN_TESTS;\n")
