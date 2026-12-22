import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo2_utils = importlib.import_module("oo2-utils")
globals().update({name: value for name, value in vars(_oo2_utils).items() if not name.startswith("_")})

################################################################################

k = variable("k")
a_1 = variable("a", [1])
b_1 = variable("b", [1])
a_1_2 = variable("a", [1, 2])
b_1_2 = variable("b", [1, 2])

with open("test-211.cpp", "w") as f:
    print_header(f)
    
    ##
    
    for t in [u64]:
        decla = const(k, t, "5", 5)
        declb = const(b_1, t, "k", 5)
        generate_test_case(f, [decla, declb])
    
    for t in [i64]:
        decla = const(k, t, "-5", -5)
        declb = const(b_1, t, "k", -5)
        generate_test_case(f, [decla, declb])
    
    for t in [u64]:
        decla = const(k, t, "5", 5)
        declb = const(b_1_2, t, "k", 5)
        generate_test_case(f, [decla, declb])
    
    for t in [i64]:
        decla = const(k, t, "-5", -5)
        declb = const(b_1_2, t, "k", -5)
        generate_test_case(f, [decla, declb])
    
    ##
    
    for t in [u64]:
        decla = const(a_1, t, "5", 5)
        declb = const(b_1, t, "a_1", 5)
        generate_test_case(f, [decla, declb])
    
    for t in [i64]:
        decla = const(a_1, t, "-5", -5)
        declb = const(b_1, t, "a_1", -5)
        generate_test_case(f, [decla, declb])
    
    for t in [u64]:
        decla = const(a_1_2, t, "5", 5)
        declb = const(b_1_2, t, "a_1_2", 5)
        generate_test_case(f, [decla, declb])
    
    for t in [i64]:
        decla = const(a_1_2, t, "-5", -5)
        declb = const(b_1_2, t, "a_1_2", -5)
        generate_test_case(f, [decla, declb])

    f.write("MAIN_TESTS;\n")
