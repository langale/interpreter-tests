import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo2_utils = importlib.import_module("oo2-utils")
globals().update({name: value for name, value in vars(_oo2_utils).items() if not name.startswith("_")})

################################################################################

b = variable("b")
k_3_4 = variable("k", [3, 4])
a_1 = variable("a", [1])
a_5 = variable("a", [5])
s = sequence(a_1, ",", a_5, [variable("a", [i]) for i in range(1, 6)])

with open("test-212.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        declb = const(b, t, "5", 5)
        decls = const(s, t, "b", 5)
        generate_test_case(f, [declb, decls])
    
    for t in [i64]:
        declb = const(b, t, "-5", -5)
        decls = const(s, t, "b", -5)
        generate_test_case(f, [declb, decls])

    for t in [u64]:
        declk = const(k_3_4, t, "5", 5)
        decls = const(s, t, "k_{3}_{4}", 5)
        generate_test_case(f, [declk, decls])
    
    for t in [i64]:
        declk = const(k_3_4, t, "-5", -5)
        decls = const(s, t, "k_{3}_{4}", -5)
        generate_test_case(f, [declk, decls])

    f.write("MAIN_TESTS;\n")
