import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo2_utils = importlib.import_module("oo2-utils")
globals().update({name: value for name, value in vars(_oo2_utils).items() if not name.startswith("_")})

################################################################################


a = variable("a")
b = variable("b")

a_11 = variable("a", [11])
a_13 = variable("a", [13])
sA = sequence(a_11, ",", a_13, [variable("a", [i]) for i in range(11, 14)])

d_1 = variable("d", [1])
d_5 = variable("d", [5])
sD = sequence(d_1, ",", d_5, [variable("d", [i]) for i in range(1, 6)])

b = variable("b")
b_9 = variable("b", [9])

c = variable("c")
k = variable("k")
k_3_4 = variable("k", [3, 4])

with open("test-245.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        declk = const(k, t, "100", 100)
        declsA = const(sA, t, "6, 7, 8", [6, 7, 8])
        decl = const([a, sD, b], t, [1, ["k", sA, 40], "k"], [1, [100, 6, 7, 8, 40], 100])
        generate_test_case(f, [declk, declsA, decl])
    
    for t in [i64]:
        declk = const(k, t, "-100", -100)
        declsA = const(sA, t, "-6, -7, -8", [-6, -7, -8])
        decl = const([a, sD, b], t, [-1, ["k", sA, -40], "k"], [-1, [-100, -6, -7, -8, -40], -100])
        generate_test_case(f, [declk, declsA, decl])
    
    for t in [u64]:
        declk = const(k, t, "100", 100)
        decl = const([a, sD, b], t, [1, ["k", "6, ..., 8", 40], "k"], [1, [100, 6, 7, 8, 40], 100])
        generate_test_case(f, [declk, decl])
    
    for t in [i64]:
        declk = const(k, t, "-100", -100)
        decl = const([a, sD, b], t, [-1, ["k", "-8, ..., -6", -40], "k"], [-1, [-100, -8, -7, -6, -40], -100])
        generate_test_case(f, [declk, decl])
    
    for t in [u64]:
        decl_sA = const([c, k], t, "1, 7", [1, 7])
        decl = const([a, sD, b], t, "c, ..., k", [1, 2, 3, 4, 5, 6, 7])
        generate_test_case(f, [decl_sA, decl])
    
    for t in [i64]:
        decl_sA = const([c, k], t, "-7, -1", [-7, -1])
        decl = const([a, sD, b], t, "c, ..., k", [-7, -6, -5, -4, -3, -2, -1])
        generate_test_case(f, [decl_sA, decl])
    
    f.write("MAIN_TESTS;\n")
