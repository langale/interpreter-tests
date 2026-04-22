import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo3_utils import *

################################################################################

a = variable("a", [])
b = variable("b", [])
c = variable("c", [])
d = variable("d", [])

u = variable("u", [])
v = variable("v", [])
w_1 = variable("w", [])
x_9 = variable("x", [])
y_5_6 = variable("y", [])
z_1_1_99 = variable("z", [])

braces4 = [True, True, True, True]

with open("test_144.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        actions = [
            const([u, v, w_1, x_9, y_5_6, z_1_1_99], t, "1, ..., 6", [1, 2, 3, 4, 5, 6]),
            assignation([u, v, w_1, x_9, y_5_6, z_1_1_99], "10, 11, 12, ..., 15", braces4, {u: 10, v: 11, w_1: 12, x_9: 13, y_5_6: 14, z_1_1_99: 15}),
        ]
        generate_test_case(f, actions)

    for t in all_itypes:
        actions = [
            const([u, v, w_1, x_9, y_5_6, z_1_1_99], t, "-6, ..., -1", [-6, -5, -4, -3, -2, -1]),
            assignation([u, v, w_1, x_9, y_5_6, z_1_1_99], "-12, -11, -10, ..., -7", braces4, {u: -12, v: -11, w_1: -10, x_9: -9, y_5_6: -8, z_1_1_99: -7}),
        ]
        generate_test_case(f, actions)

    for t in all_utypes:
        actions = [
            const([u, v, w_1, x_9, y_5_6, z_1_1_99], t, "1, ..., 6", [1, 2, 3, 4, 5, 6]),
            const([u, b], t, "12, 15", [12, 15]),
            assignation([u, v, w_1, x_9, y_5_6, z_1_1_99], "10, 11, a, ..., b", braces4, {u: 10, v: 11, w_1: 12, x_9: 13, y_5_6: 14, z_1_1_99: 15}),
        ]
        generate_test_case(f, actions)

    for t in all_itypes:
        actions = [
            const([u, v, w_1, x_9, y_5_6, z_1_1_99], t, "-6, ..., -1", [-6, -5, -4, -3, -2, -1]),
            const([u, b], t, "-10, -7", [-10, -7]),
            assignation([u, v, w_1, x_9, y_5_6, z_1_1_99], "-12, -11, a, ..., b", braces4, {u: -12, v: -11, w_1: -10, x_9: -9, y_5_6: -8, z_1_1_99: -7}),
        ]
        generate_test_case(f, actions)

    for t in all_utypes:
        actions = [
            const([u, v, w_1, x_9, y_5_6, z_1_1_99], t, "1, ..., 6", [1, 2, 3, 4, 5, 6]),
            const([a, b], t, "55, 66", [55, 66]),
            assignation([u, v, w_1, x_9, y_5_6, z_1_1_99], "a, b, 12, ..., 15", braces4, {u: 55, v: 66, w_1: 12, x_9: 13, y_5_6: 14, z_1_1_99: 15}),
        ]
        generate_test_case(f, actions)

    for t in all_itypes:
        actions = [
            const([u, v, w_1, x_9, y_5_6, z_1_1_99], t, "-6, ..., -1", [-6, -5, -4, -3, -2, -1]),
            const([a, b], t, "-55, -66", [-55, -66]),
            const([a, b], t, "-55, -66", [-55, -66]),
            assignation([u, v, w_1, x_9, y_5_6, z_1_1_99], "a, b, -10, ..., -7", braces4, {u: -55, v: -66, w_1: -10, x_9: -9, y_5_6: -8, z_1_1_99: -7}),
        ]
        generate_test_case(f, actions)

    for t in all_utypes:
        actions = [
            const([u, v, w_1, x_9, y_5_6, z_1_1_99], t, "1, ..., 6", [1, 2, 3, 4, 5, 6]),
            const([a, b], t, "55, 66", [55, 66]),
            const([c, d], t, "12, 15", [12, 15]),
            assignation([u, v, w_1, x_9, y_5_6, z_1_1_99], "a, b, c, ..., d", braces4, {u: 55, v: 66, w_1: 12, x_9: 13, y_5_6: 14, z_1_1_99: 15}),
        ]
        generate_test_case(f, actions)

    for t in all_itypes:
        actions = [
            const([u, v, w_1, x_9, y_5_6, z_1_1_99], t, "-6, ..., -1", [-6, -5, -4, -3, -2, -1]),
            const([a, b], t, "-55, -66", [-55, -66]),
            const([c, d], t, "-10, -7", [-10, -7]),
            assignation([u, v, w_1, x_9, y_5_6, z_1_1_99], "a, b, c, ..., d", braces4, {u: -55, v: -66, w_1: -10, x_9: -9, y_5_6: -8, z_1_1_99: -7}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
