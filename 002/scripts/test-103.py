import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo2_utils = importlib.import_module("oo2-utils")
globals().update({name: value for name, value in vars(_oo2_utils).items() if not name.startswith("_")})

################################################################################


a = variable("a", [])
b = variable("b", [])
c = variable("c", [])

with open("test-103.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        decl = declare([a, b], t, None, None)
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = declare([a, b], t, None, None)
        generate_test_case(f, [decl])
    
    for t in [u64]:
        decl = declare([a, b, c], t, None, None)
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = declare([a, b, c], t, None, None)
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
