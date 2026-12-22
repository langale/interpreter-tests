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
a_15 = variable("a", [15])
sA = sequence(a_11, ",", a_15, [variable("a", [i]) for i in range(11, 16)])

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

with open("test-243.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        decl_sA = const(sA, t, plus_values, plus_values)
        decl = const([b, c, d, e, ff], t, sA, plus_values)
        generate_test_case(f, [decl_sA, decl])
    
    for t in [i64]:
        decl_sA = const(sA, t, minus_values, minus_values)
        decl = const([b, c, d, e, ff], t, sA, minus_values)
        generate_test_case(f, [decl_sA, decl])
    
    for t in [u64]:
        decl_sA = const(sA, t, "1, ..., 5", [1, 2, 3, 4, 5])
        decl = const([b, c, d, e, ff], t, sA, [1, 2, 3, 4, 5])
        generate_test_case(f, [decl_sA, decl])
    
    for t in [i64]:
        decl_sA = const(sA, t, "-5, ..., -1", [-5, -4, -3, -2, -1])
        decl = const([b, c, d, e, ff], t, sA, [-5, -4, -3, -2, -1])
        generate_test_case(f, [decl_sA, decl])
    
    for t in [u64]:
        decl_sA = const(sA, t, plus_values, plus_values)
        decl = const([b, c, d, e, ff, g, h, i], t, [100, sA, 200, 224], [100, plus_values, 200, 224])
        generate_test_case(f, [decl_sA, decl])
    
    for t in [i64]:
        decl_sA = const(sA, t, minus_values, minus_values)
        decl = const([b, c, d, e, ff, g, h, i], t, [-100, sA, -111, -121], [-100, minus_values, -111, -121])
        generate_test_case(f, [decl_sA, decl])

    for t in [u64]:
        decl = const([b, c, d, e, ff, g, h, i], t, [100, "11, ..., 15", 200, 224], [100, [11, 12, 13, 14, 15], 200, 224])
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = const([b, c, d, e, ff, g, h, i], t, [-100, "-15, ..., -11", -111, -121], [-100, [-15, -14, -13, -12, -11], -111, -121])
        generate_test_case(f, [decl])

    for t in [u64]:
        decl_sA = const([a, b], t, "1, 5", [1, 5])
        decl = const([c, d, e, ff, g], t, "a, ..., b", [1, 2, 3, 4, 5])
        generate_test_case(f, [decl_sA, decl])
    
    for t in [i64]:
        decl_sA = const([a, b], t, "-5, -1", [-5, -1])
        decl = const([c, d, e, ff, g], t, "a, ..., b", [-5, -4, -3, -2, -1])
        generate_test_case(f, [decl_sA, decl])
    
    f.write("MAIN_TESTS;\n")
