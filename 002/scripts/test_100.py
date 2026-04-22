import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

a = variable("a", [])

with open("test_100.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        decl = declare(a, t, None, None)
        generate_test_case(f, [decl])
    
    for t in all_itypes:
        decl = declare(a, t, None, None)
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
