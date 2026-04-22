import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

a = variable("a", [])
b = variable("b", [])

with open("test_210.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        decla = const(a, t, "5", 5)
        declb = const(b, t, "b", 5)
        generate_test_case(f, [decla, declb])
    
    for t in all_itypes:
        decla = const(a, t, "-5", -5)
        declb = const(b, t, "b", -5)
        generate_test_case(f, [decla, declb])

    f.write("MAIN_TESTS;\n")
