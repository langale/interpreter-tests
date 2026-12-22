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

with open("test-102.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        decl = declare(s, t, None, None)
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = declare(s, t, None, None)
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
