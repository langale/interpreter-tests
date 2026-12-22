import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo2_utils = importlib.import_module("oo2-utils")
globals().update({name: value for name, value in vars(_oo2_utils).items() if not name.startswith("_")})

################################################################################

a_1 = variable("a", [1])
d_1 = variable("d", [1])
d_5 = variable("d", [5])
b_9 = variable("b", [9])

with open("test-224.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        decl = const([a_1, b_9], t, [1, 2], [1, 2])
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = const([a_1, b_9], t, [-2, -1], [-2, -1])
        generate_test_case(f, [decl])
    
    for t in [u64]:
        decl = const([a_1, b_9, d_5], t, [1, 2, 3], [1, 2, 3])
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = const([a_1, b_9, d_5], t, [-2, -1, 0], [-2, -1, 0])
        generate_test_case(f, [decl])
    
    f.write("MAIN_TESTS;\n")
