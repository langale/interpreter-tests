import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

a = variable("a", [])
b = variable("b", [])

with open("test_010.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        decla = let(a, t, "5", 5)
        declb = let(b, t, "b", 5)
        generate_test_case(f, [decla, declb])
    
    for t in all_itypes:
        decla = let(a, t, "-5", -5)
        declb = let(b, t, "b", -5)
        generate_test_case(f, [decla, declb])

    f.write("MAIN_TESTS;\n")
