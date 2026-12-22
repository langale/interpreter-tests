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

with open("test-223.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        decl = const([a, b], t, [1, 2], [1, 2])
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = const([a, b], t, [-2, -1], [-2, -1])
        generate_test_case(f, [decl])
    
    for t in [u64]:
        decl = const([a, b, c], t, [1, 2, 3], [1, 2, 3])
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = const([a, b, c], t, [-2, -1, 0], [-2, -1, 0])
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
