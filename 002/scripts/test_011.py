import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

k = variable("k")
a_1 = variable("a", [1])
b_1 = variable("b", [1])
a_1_2 = variable("a", [1, 2])
b_1_2 = variable("b", [1, 2])

with open("test_011.cpp", "w") as f:
    print_header(f)
    
    ##
    
    for t in all_utypes:
        decla = let(k, t, "5", 5)
        declb = let(b_1, t, "k", 5)
        generate_test_case(f, [decla, declb])
    
    for t in all_itypes:
        decla = let(k, t, "-5", -5)
        declb = let(b_1, t, "k", -5)
        generate_test_case(f, [decla, declb])
    
    for t in all_utypes:
        decla = let(k, t, "5", 5)
        declb = let(b_1_2, t, "k", 5)
        generate_test_case(f, [decla, declb])
    
    for t in all_itypes:
        decla = let(k, t, "-5", -5)
        declb = let(b_1_2, t, "k", -5)
        generate_test_case(f, [decla, declb])
    
    ##
    
    for t in all_utypes:
        decla = let(a_1, t, "5", 5)
        declb = let(b_1, t, "a_1", 5)
        generate_test_case(f, [decla, declb])
    
    for t in all_itypes:
        decla = let(a_1, t, "-5", -5)
        declb = let(b_1, t, "a_1", -5)
        generate_test_case(f, [decla, declb])
    
    for t in all_utypes:
        decla = let(a_1_2, t, "5", 5)
        declb = let(b_1_2, t, "a_1_2", 5)
        generate_test_case(f, [decla, declb])
    
    for t in all_itypes:
        decla = let(a_1_2, t, "-5", -5)
        declb = let(b_1_2, t, "a_1_2", -5)
        generate_test_case(f, [decla, declb])

    f.write("MAIN_TESTS;\n")
