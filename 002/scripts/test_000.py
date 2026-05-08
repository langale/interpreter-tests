import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

a = variable("a", [])

with open("test_000.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        decl = let(a, t, "5", 5)
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = let(a, t, "-5", -5)
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
