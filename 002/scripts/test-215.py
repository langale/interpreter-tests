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
k_3_4 = variable("k", [3, 4])

p10_to_p14 = list(range(10, 15))
m14_to_m10 = list(range(-14, -9))

with open("test-215.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        decla = const(a_1_10, t, "1", 1)
        decl_vars = const([a, sD, b], t, "a_1_10", 1)
        generate_test_case(f, [decla, decl_vars])
    
    for t in [i64]:
        decla = const(a_1_10, t, "-1", -1)
        decl_vars = const([a, sD, b], t, "a_1_10", -1)
        generate_test_case(f, [decla, decl_vars])
    
    for t in [u64]:
        decla = const(a_1_10, t, "0", 0)
        decl_vars = const([sD, a, b], t, "a_1_10", 0)
        generate_test_case(f, [decla, decl_vars])
    
    for t in [i64]:
        decla = const(a_1_10, t, "0", 0)
        decl_vars = const([sD, a, b], t, "a_1_10", 0)
        generate_test_case(f, [decla, decl_vars])
    
    for t in [u64]:
        decla = const(a_1_10, t, "1", 1)
        decl_vars = const([a, b, sD, c], t, "a_1_10", 1)
        generate_test_case(f, [decla, decl_vars])
    
    for t in [i64]:
        decla = const(a_1_10, t, "-1", -1)
        decl_vars = const([a, b, sD, c], t, "a_1_10", -1)
        generate_test_case(f, [decla, decl_vars])
    
    for t in [u64]:
        decla = const(a_1_10, t, "1", 1)
        decl_vars = const([k_3_4, b, sD, c], t, "a_1_10", 1)
        generate_test_case(f, [decla, decl_vars])
    
    for t in [i64]:
        decla = const(a_1_10, t, "-1", -1)
        decl_vars = const([k_3_4, b, sD, c], t, "a_1_10", -1)
        generate_test_case(f, [decla, decl_vars])

    f.write("MAIN_TESTS;\n")
