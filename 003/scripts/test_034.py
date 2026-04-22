import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo3_utils import *

################################################################################

a = variable("a", [])
b = variable("b", [])

w_1 = variable("w_1", [1])
x_2 = variable("x_2", [2])
y_3 = variable("y_3", [3])
z_4 = variable("z_4", [4])

braces4 = [True, True, True, True]

with open("test_034.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        actions = [
            let([w_1, x_2, y_3, z_4], t, "1, 2, 3, 4", [1, 2, 3, 4]),
            let([a, b], t, "15, 20", [15, 20]),
            assignation([w_1, x_2, y_3, z_4], "10, a, 14, b", braces4, {w_1: 10, x_2: 15, y_3: 14, z_4: 20}),
        ]
        generate_test_case(f, actions)

    for t in all_itypes:
        actions = [
            let([w_1, x_2, y_3, z_4], t, "-1, -2, -3, -4", [-1, -2, -3, -4]),
            let([a, b], t, "-15, -20", [-15, -20]),
            assignation([w_1, x_2, y_3, z_4], "-10, a, -14, b", braces4, {w_1: -10, x_2: -15, y_3: -14, z_4: -20}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
