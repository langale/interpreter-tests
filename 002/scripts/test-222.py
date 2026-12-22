import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo2_utils = importlib.import_module("oo2-utils")
globals().update({name: value for name, value in vars(_oo2_utils).items() if not name.startswith("_")})

################################################################################

a_1 = variable("a", [1])
a_5 = variable("a", [5])
s = sequence(a_1, ",", a_5, [variable("a", [i]) for i in range(1, 6)])

p1_to_p5 = [i for i in range(1, 6)]
m5_to_m1 = [i for i in range(-5, 0)]

with open("test-222.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        decl = const(s, t, p1_to_p5, p1_to_p5)
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = const(s, t, m5_to_m1, m5_to_m1)
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
