import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

k = variable("k")
k_1_10 = variable("k", [1, 10])
a = variable("a")
b = variable("b")
c = variable("c")

with open("test_213.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        declk = const(k, t, "5", 5)
        declab = const([a, b], t, "k", 5)
        generate_test_case(f, [declk, declab])
    
    for t in all_itypes:
        declk = const(k, t, "-5", -5)
        declab = const([a, b], t, "k", -5)
        generate_test_case(f, [declk, declab])
    
    for t in all_utypes:
        declk = const(k_1_10, t, "5", 5)
        declabc = const([a, b, c], t, "k_1_10", 5)
        generate_test_case(f, [declk, declabc])
    
    for t in all_itypes:
        declk = const(k_1_10, t, "-5", -5)
        declabc = const([a, b, c], t, "k_1_10", -5)
        generate_test_case(f, [declk, declabc])

    f.write("MAIN_TESTS;\n")
