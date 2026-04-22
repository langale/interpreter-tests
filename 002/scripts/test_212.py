import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

b = variable("a", [1])
k_3_4 = variable("k", [3, 4])
a_1 = variable("a", [1])
a_5 = variable("a", [5])
s = sequence(a_1, ",", a_5, [variable("a", [i]) for i in range(1, 6)])

with open("test_212.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        declb = const(b, t, "5", 5)
        decls = const(s, t, "b", 5)
        generate_test_case(f, [declb, decls])
    
    for t in all_itypes:
        declb = const(b, t, "-5", -5)
        decls = const(s, t, "b", -5)
        generate_test_case(f, [declb, decls])

    for t in all_utypes:
        declk = const(k_3_4, t, "5", 5)
        decls = const(s, t, "k_{3}_{4}", 5)
        generate_test_case(f, [declk, decls])
    
    for t in all_itypes:
        declk = const(k_3_4, t, "-5", -5)
        decls = const(s, t, "k_{3}_{4}", -5)
        generate_test_case(f, [declk, decls])

    f.write("MAIN_TESTS;\n")
