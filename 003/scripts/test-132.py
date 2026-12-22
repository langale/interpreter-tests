import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo3_utils = importlib.import_module("oo3-utils")
globals().update({name: value for name, value in vars(_oo3_utils).items() if not name.startswith("_")})

################################################################################

w = variable("w")
x = variable("x")
y = variable("y")
z = variable("z")

a_1 = variable("a", [1])
a_2 = variable("a", [2])
a_3 = variable("a", [3])
a_4 = variable("a", [4])
sA = sequence(a_1, ",", a_4, [variable("a", [i]) for i in range(1, 5)])

braces4 = [True, True, True, True]

with open("test-132.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        actions = [
            let([w, x, y, z], t, "1, 2, 3, 4", [1, 2, 3, 4]),
            declare(sA, t, None, None),
            assignation(sA, " w,  x,  y,  z", braces4, {a_1:  1, a_2:  2, a_3:  3, a_4:  4}),
            assignation(w,  "10", True, {w: 10}),
            assignation(x,  "12", True, {x: 12}),
            assignation(y,  "14", True, {y: 14}),
            assignation(z,  "16", True, {z: 16}),
            assignation(sA, " w, 22,  y, 33", braces4, {a_1: 10, a_2: 22, a_3: 14, a_4: 33}),
        ]
        generate_test_case(f, actions)

    for t in [i64]:
        actions = [
            let([w, x, y, z], t, "-1, -2, -3, -4", [-1, -2, -3, -4]),
            declare(sA, t, None, None),
            assignation(sA, "  w,   x,   y,   z", braces4, {a_1:  -1, a_2:  -2, a_3:  -3, a_4:  -4}),
            assignation(w,  "-10", True, {w: -10}),
            assignation(x,  "-12", True, {x: -12}),
            assignation(y,  "-14", True, {y: -14}),
            assignation(z,  "-16", True, {z: -16}),
            assignation(sA, "  w, -22,   y, -33", braces4, {a_1: -10, a_2: -22, a_3: -14, a_4: -33}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
