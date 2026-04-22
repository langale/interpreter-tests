import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

a = variable("a")
b = variable("b")

a_1 = variable("a", [1])
a_5 = variable("a", [5])
sA = sequence(a_1, ",", a_5, [variable("a", [i]) for i in range(1, 6)])

b = variable("b")
c = variable("c")
d = variable("d")
e = variable("e")
ff = variable("f")
g = variable("g")
h = variable("h")
i = variable("i")

plus_values  = [ 0,  2,  4,  6, 8]
minus_values = [-8, -6, -4, -2, 0]

with open("test_243.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        decl_sA = const(sA, t, plus_values, plus_values)
        decl = const([b, c, d, e, ff], t, sA, plus_values)
        generate_test_case(f, [decl_sA, decl])
    
    for t in all_itypes:
        decl_sA = const(sA, t, minus_values, minus_values)
        decl = const([b, c, d, e, ff], t, sA, minus_values)
        generate_test_case(f, [decl_sA, decl])
    
    for t in all_utypes:
        decl_sA = const(sA, t, "1, ..., 5", [1, 2, 3, 4, 5])
        decl = const([b, c, d, e, ff], t, sA, [1, 2, 3, 4, 5])
        generate_test_case(f, [decl_sA, decl])
    
    for t in all_itypes:
        decl_sA = const(sA, t, "-5, ..., -1", [-5, -4, -3, -2, -1])
        decl = const([b, c, d, e, ff], t, sA, [-5, -4, -3, -2, -1])
        generate_test_case(f, [decl_sA, decl])
    
    for t in all_utypes:
        decl_sA = const(sA, t, plus_values, plus_values)
        decl = const([b, c, d, e, ff, g, h, i], t, [100, sA, 200, 300], [100, plus_values, 200, 300])
        generate_test_case(f, [decl_sA, decl])
    
    for t in all_itypes:
        decl_sA = const(sA, t, minus_values, minus_values)
        decl = const([b, c, d, e, ff, g, h, i], t, [-100, sA, -200, -300], [-100, minus_values, -200, -300])
        generate_test_case(f, [decl_sA, decl])

    for t in all_utypes:
        decl = const([b, c, d, e, ff, g, h, i], t, [100, "11, ..., 15", 200, 300], [100, [11, 12, 13, 14, 15], 200, 300])
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = const([b, c, d, e, ff, g, h, i], t, [-100, "-15, ..., -11", -200, -300], [-100, [-15, -14, -13, -12, -11], -200, -300])
        generate_test_case(f, [decl])

    for t in all_utypes:
        decl_sA = const([a, b], t, "1, 5", [1, 5])
        decl = const([b, c, d, e, ff], t, "a, ..., b", [1, 2, 3, 4, 5])
        generate_test_case(f, [decl_sA, decl])
    
    for t in all_itypes:
        decl_sA = const([a, b], t, "-5, -1", [-5, -1])
        decl = const([b, c, d, e, ff], t, "a, ..., b", [-5, -4, -3, -2, -1])
        generate_test_case(f, [decl_sA, decl])
    
    f.write("MAIN_TESTS;\n")
