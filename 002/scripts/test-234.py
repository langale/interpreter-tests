import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo2_utils = importlib.import_module("oo2-utils")
globals().update({name: value for name, value in vars(_oo2_utils).items() if not name.startswith("_")})

################################################################################

k = variable("k")
z = variable("z")

a_1 = variable("a", [1])
b_5_6 = variable("b", [5, 6])
c_9_10_1 = variable("c", [9, 10, 1])

with open("test-234.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        declk = const(k, t, "3", 3)
        decl = const([a_1, b_5_6], t, ["k", 2], [3, 2])
        generate_test_case(f, [declk, decl])
    
    for t in [i64]:
        declk = const(k, t, "-3", -3)
        decl = const([a_1, b_5_6], t, ["k", -1], [-3, -1])
        generate_test_case(f, [declk, decl])
    
    for t in [u64]:
        declk = const(k, t, "3", 3)
        declz = const(z, t, "5", 5)
        decl = const([a_1, b_5_6, c_9_10_1], t, ["k", 2, "z"], [3, 2, 5])
        generate_test_case(f, [declk, declz, decl])
    
    for t in [i64]:
        declk = const(k, t, "-3", -3)
        declz = const(z, t, "-5", -5)
        decl = const([a_1, b_5_6, c_9_10_1], t, ["k", 0, "z"], [-3, 0, -5])
        generate_test_case(f, [declk, declz, decl])

    f.write("MAIN_TESTS;\n")
