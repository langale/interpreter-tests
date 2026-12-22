import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo2_utils = importlib.import_module("oo2-utils")
globals().update({name: value for name, value in vars(_oo2_utils).items() if not name.startswith("_")})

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

with open("test-235.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        declk = const(k, t, "100", 100)
        decl = const([a, sD, b], t, [1, [10, 11, "k", 13, 14], "k"], [1, [10, 11, 100, 13, 14], 100])
        generate_test_case(f, [declk, decl])
    
    for t in [i64]:
        declk = const(k, t, "-100", -100)
        decl = const([a, sD, b], t, [-1, [-14, -13, "k", -11, -10], "k"], [-1, [-14, -13, -100, -11, -10], -100])
        generate_test_case(f, [declk, decl])
    
    for t in [u64]:
        declk = const(k, t, "100", 100)
        decl = const([a, b, sD, c], t, ["k", 2, [10, 11, "k", 13, 14], 3], [100, 2, [10, 11, 100, 13, 14], 3])
        generate_test_case(f, [declk, decl])
    
    for t in [i64]:
        declk = const(k, t, "-100", -100)
        decl = const([a, b, sD, c], t, ["k", -2, [-14, -13, "k", -11, -10], "k"], [-100, -2, [-14, -13, -100, -11, -10], -100])
        generate_test_case(f, [declk, decl])
    
    for t in [u64]:
        declk = const(k, t, "100", 100)
        decl = const([k_3_4, b, sD, c], t, ["k", 2, [10, 11, "k", 13, 14], "k"], [100, 2, [10, 11, 100, 13, 14], 100])
        generate_test_case(f, [declk, decl])
    
    for t in [i64]:
        declk = const(k, t, "-100", -100)
        decl = const([k_3_4, b, sD, c], t, ["k", -2, [-14, -13, "k", -11, -10], "k"], [-100, -2, [-14, -13, -100, -11, -10], -100])
        generate_test_case(f, [declk, decl])

    f.write("MAIN_TESTS;\n")
