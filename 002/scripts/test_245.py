import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

a = variable("a")
a_1 = variable("a", [1])
a_3 = variable("a", [3])
sA = sequence(a_1, ",", a_3, [variable("a", [i]) for i in range(1, 4)])

d_1 = variable("d", [1])
d_5 = variable("d", [5])
sD = sequence(d_1, ",", d_5, [variable("d", [i]) for i in range(1, 6)])

b = variable("b")
b_9 = variable("b", [9])

c = variable("c")
k = variable("k")
k_3_4 = variable("k", [3, 4])

with open("test_245.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        declk = let(k, t, "100", 100)
        declsA = let(sA, t, "6, 7, 8", [6, 7, 8])
        decl = let([a, sD, b], t, [1, ["k", sA, 40], "k"], [1, [100, 6, 7, 8, 40], 100])
        generate_test_case(f, [declk, declsA, decl])
    
    for t in all_itypes:
        declk = let(k, t, "-100", -100)
        declsA = let(sA, t, "-6, -7, -8", [-6, -7, -8])
        decl = let([a, sD, b], t, [-1, ["k", sA, -40], "k"], [-1, [-100, -6, -7, -8, -40], -100])
        generate_test_case(f, [declk, declsA, decl])
    
    for t in all_utypes:
        declk = let(k, t, "100", 100)
        decl = let([a, sD, b], t, [1, ["k", "6, ..., 8", 40], "k"], [1, [100, 6, 7, 8, 40], 100])
        generate_test_case(f, [declk, decl])
    
    for t in all_itypes:
        declk = let(k, t, "-100", -100)
        decl = let([a, sD, b], t, [-1, ["k", "-8, ..., -6", -40], "k"], [-1, [-100, -8, -7, -6, -40], -100])
        generate_test_case(f, [declk, decl])
    
    f.write("MAIN_TESTS;\n")
