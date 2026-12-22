import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo3_utils = importlib.import_module("oo3-utils")
globals().update({name: value for name, value in vars(_oo3_utils).items() if not name.startswith("_")})

################################################################################

a = variable("a")
b = variable("b")
c = variable("c")
d = variable("d")

u = variable("u")
v = variable("v")
w = variable("w")
x = variable("x")
y = variable("y")
z = variable("z")

braces6 = [True, True, True, True, True, True]

with open("test-043.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        actions = [
            let([u, v, w, x, y, z], t, "1, ..., 6", [1, 2, 3, 4, 5, 6]),
            assignation([u, v, w, x, y, z], "10, 11, 12, ..., 15", braces6, {u: 10, v: 11, w: 12, x: 13, y: 14, z: 15}),
        ]
        generate_test_case(f, actions)

    for t in [i64]:
        actions = [
            let([u, v, w, x, y, z], t, "-6, ..., -1", [-6, -5, -4, -3, -2, -1]),
            assignation([u, v, w, x, y, z], "-12, -11, -10, ..., -7", braces6, {u: -12, v: -11, w: -10, x: -9, y: -8, z: -7}),
        ]
        generate_test_case(f, actions)

    for t in [u64]:
        actions = [
            let([u, v, w, x, y, z], t, "1, ..., 6", [1, 2, 3, 4, 5, 6]),
            let([a, b], t, "12, 15", [12, 15]),
            assignation([u, v, w, x, y, z], "10, 11, a, ..., b", braces6, {u: 10, v: 11, w: 12, x: 13, y: 14, z: 15}),
        ]
        generate_test_case(f, actions)

    for t in [i64]:
        actions = [
            let([u, v, w, x, y, z], t, "-6, ..., -1", [-6, -5, -4, -3, -2, -1]),
            let([a, b], t, "-10, -7", [-10, -7]),
            assignation([u, v, w, x, y, z], "-12, -11, a, ..., b", braces6, {u: -12, v: -11, w: -10, x: -9, y: -8, z: -7}),
        ]
        generate_test_case(f, actions)

    for t in [u64]:
        actions = [
            let([u, v, w, x, y, z], t, "1, ..., 6", [1, 2, 3, 4, 5, 6]),
            let([a, b], t, "55, 66", [55, 66]),
            assignation([u, v, w, x, y, z], "a, b, 12, ..., 15", braces6, {u: 55, v: 66, w: 12, x: 13, y: 14, z: 15}),
        ]
        generate_test_case(f, actions)

    for t in [i64]:
        actions = [
            let([u, v, w, x, y, z], t, "-6, ..., -1", [-6, -5, -4, -3, -2, -1]),
            let([a, b], t, "-55, -66", [-55, -66]),
            assignation([u, v, w, x, y, z], "a, b, -10, ..., -7", braces6, {u: -55, v: -66, w: -10, x: -9, y: -8, z: -7}),
        ]
        generate_test_case(f, actions)

    for t in [u64]:
        actions = [
            let([u, v, w, x, y, z], t, "1, ..., 6", [1, 2, 3, 4, 5, 6]),
            let([a, b], t, "55, 66", [55, 66]),
            let([c, d], t, "12, 15", [12, 15]),
            assignation([u, v, w, x, y, z], "a, b, c, ..., d", braces6, {u: 55, v: 66, w: 12, x: 13, y: 14, z: 15}),
        ]
        generate_test_case(f, actions)

    for t in [i64]:
        actions = [
            let([u, v, w, x, y, z], t, "-6, ..., -1", [-6, -5, -4, -3, -2, -1]),
            let([a, b], t, "-55, -66", [-55, -66]),
            let([c, d], t, "-10, -7", [-10, -7]),
            assignation([u, v, w, x, y, z], "a, b, c, ..., d", braces6, {u: -55, v: -66, w: -10, x: -9, y: -8, z: -7}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
