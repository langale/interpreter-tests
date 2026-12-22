import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo2_utils = importlib.import_module("oo2-utils")
globals().update({name: value for name, value in vars(_oo2_utils).items() if not name.startswith("_")})

################################################################################

a = variable("a", [])
b = variable("b", [])

with open("test-210.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        decla = const(a, t, "5", 5)
        declb = const(b, t, "a", 5)
        generate_test_case(f, [decla, declb])
    
    for t in [i64]:
        decla = const(a, t, "-5", -5)
        declb = const(b, t, "a", -5)
        generate_test_case(f, [decla, declb])

    f.write("MAIN_TESTS;\n")
