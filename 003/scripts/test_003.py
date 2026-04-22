import sys

sys.path.append("../..")

from gen_utils.utils import *
from oo3_utils import *

################################################################################

a = variable("a", [])
b = variable("b", [])
c = variable("c", [])

with open("test_003.cpp", "w") as f:
    print_header(f)

    
    for t in all_utypes:
        actions = [
            let([a, b], t, "5", 5),
            assignation([a, b], "4", [True, True], {a: 4, b: 4}),
        ]
        generate_test_case(f, actions)
    
    for t in all_itypes:
        actions = [
            let([a, b], t, "-5", -5),
            assignation([a, b], "-4", [True, True], {a: -4, b: -4}),
        ]
        generate_test_case(f, actions)
    
    for t in all_utypes:
        actions = [
            let([a, b, c], t, "5", 5),
            assignation([a, b], "4", [True, True], {a: 4, b: 4}),
            assignation([a, c], "3", [True, True], {a: 3, b: 3}),
            assignation([c, b], "2", [True, True], {a: 2, b: 2}),
        ]
        generate_test_case(f, actions)
    
    for t in all_itypes:
        actions = [
            let([a, b, c], t, "-5", -5),
            assignation([a, b], "-4", [True, True], {a: -4, b: -4}),
            assignation([a, c], "-3", [True, True], {a: -3, b: -3}),
            assignation([c, b], "-2", [True, True], {a: -2, b: -2}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
