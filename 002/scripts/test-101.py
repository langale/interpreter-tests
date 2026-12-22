import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo2_utils = importlib.import_module("oo2-utils")
globals().update({name: value for name, value in vars(_oo2_utils).items() if not name.startswith("_")})

################################################################################


with open("test-101.cpp", "w") as f:
    print_header(f)

    a_1 = variable("a", [1])
    for t in [u64]:
        decl = declare(a_1, t, None, None)
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = declare(a_1, t, None, None)
        generate_test_case(f, [decl])

    a_1_2 = variable("a", [1, 2])
    for t in [u64]:
        decl = declare(a_1_2, t, None, None)
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = declare(a_1_2, t, None, None)
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
