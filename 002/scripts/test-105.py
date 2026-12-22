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

with open("test-105.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        decl = declare([a, sD, b], t, None, None)
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = declare([a, sD, b], t, None, None)
        generate_test_case(f, [decl])
    
    for t in [u64]:
        decl = declare([sD, a, b], t, None, None)
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = declare([sD, a, b], t, None, None)
        generate_test_case(f, [decl])
    
    for t in [u64]:
        decl = declare([a, b, sD, c], t, None, None)
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = declare([a, b, sD, c], t, None, None)
        generate_test_case(f, [decl])
    
    for t in [u64]:
        decl = declare([k_3_4, b, sD, c], t, None, None)
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = declare([k_3_4, b, sD, c], t, None, None)
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
