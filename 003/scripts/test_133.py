import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo3_utils import *

################################################################################

a = variable("a", [])
b = variable("b", [])

w = variable("w", [])
x = variable("x", [])
y = variable("y", [])
z = variable("z", [])

braces4 = [True, True, True, True]

with open("test_133.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        actions = [
            declare([w, x, y, z], t, None, None),
            let([a, b], t, "15, 20", [15, 20]),
            assignation([w, x, y, z], "10, a, 14, b", braces4, {w: 10, x: 15, y: 14, z: 20}),
        ]
        generate_test_case(f, actions)

    for t in all_itypes:
        actions = [
            declare([w, x, y, z], t, None, None),
            let([a, b], t, "-15, -20", [-15, -20]),
            assignation([w, x, y, z], "-10, a, -14, b", braces4, {w: -10, x: -15, y: -14, z: -20}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
