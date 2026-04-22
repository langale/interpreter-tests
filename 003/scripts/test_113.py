import sys

sys.path.append("../..")

from gen_utils.utils import *
from oo3_utils import *

################################################################################

a = variable("a", [])
b = variable("b", [])
c = variable("c", [])

with open("test_113.cpp", "w") as f:
    print_header(f)
    
    for t in all_utypes:
        actions = [
            declare([a, b], t, None, None),
            let(c, t, "4", 4),
            assignation([a, b], c, [True, True], {a: 4, b: 4}),
            assignation(c, "3", True, {c: 3}),
            assignation([a, b], c, [True, True], {a: 3, b: 3}),
        ]
        generate_test_case(f, actions)
    
    for t in all_itypes:
        actions = [
            declare([a, b], t, None, None),
            let(c, t, "-4", -4),
            assignation([a, b], c, [True, True], {a: -4, b: -4}),
            assignation(c, "-3", True, {c: -3}),
            assignation([a, b], c, [True, True], {a: -3, b: -3}),
        ]
        generate_test_case(f, actions)
    
    f.write("MAIN_TESTS;\n")
