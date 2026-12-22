import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo2_utils = importlib.import_module("oo2-utils")
globals().update({name: value for name, value in vars(_oo2_utils).items() if not name.startswith("_")})

################################################################################

k = variable("k")
a_1 = variable("a", [1])
a_5 = variable("a", [5])
s = sequence(a_1, ",", a_5, [variable("a", [i]) for i in range(1, 6)])

plus_values  = [ 1,  2, "k",  4,  5]
minus_values = [-5, -4, "k", -2, -1]
p1_to_p5 = [i for i in range(1, 6)]
m5_to_m1 = [i for i in range(-5, 0)]

with open("test-232.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        declk = const(k, t, "3", 3)
        decl = const(s, t, plus_values, p1_to_p5)
        generate_test_case(f, [declk, decl])
    
    for t in [i64]:
        declk = const(k, t, "-3", -3)
        decl = const(s, t, minus_values, m5_to_m1)
        generate_test_case(f, [declk, decl])

    f.write("MAIN_TESTS;\n")
