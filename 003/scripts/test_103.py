import sys

sys.path.append("../..")

from gen_utils.utils import *
from oo3_utils import *

################################################################################

a = variable("a", [])
b = variable("b", [])
c = variable("c", [])

with open("test_103.cpp", "w") as f:
    print_header(f)

    
    for t in all_utypes:
        actions = [
            declare([a, b], t, None, None),
            assignation([a, b], "4", [True, True], {a: 4, b: 4}),
        ]
        generate_test_case(f, actions)
    
    for t in all_itypes:
        actions = [
            declare([a, b], t, None, None),
            assignation([a, b], "-4", [True, True], {a: -4, b: -4}),
        ]
        generate_test_case(f, actions)
    
    for t in all_utypes:
        actions = [
            declare([a, b, c], t, None, None),
            assignation([a, b], "4", [True, True], {a: 4, b: 4}),
            assignation([a, c], "3", [True, True], {a: 3, b: 3}),
            assignation([c, b], "2", [True, True], {a: 2, b: 2}),
        ]
        generate_test_case(f, actions)
    
    for t in all_itypes:
        actions = [
            declare([a, b, c], t, None, None),
            assignation([a, b], "-4", [True, True], {a: -4, b: -4}),
            assignation([a, c], "-3", [True, True], {a: -3, b: -3}),
            assignation([c, b], "-2", [True, True], {a: -2, b: -2}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
