import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo3_utils = importlib.import_module("oo3-utils")
globals().update({name: value for name, value in vars(_oo3_utils).items() if not name.startswith("_")})

################################################################################

a = variable("a")
b = variable("b")

w = variable("w")
x = variable("x")
y = variable("y")
z = variable("z")

braces4 = [True, True, True, True]

with open("test-033.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        actions = [
            let([w, x, y, z], t, "1, 2, 3, 4", [1, 2, 3, 4]),
            let([a, b], t, "15, 20", [15, 20]),
            assignation([w, x, y, z], "10, a, 14, b", braces4, {w: 10, x: 15, y: 14, z: 20}),
        ]
        generate_test_case(f, actions)

    for t in [i64]:
        actions = [
            let([w, x, y, z], t, "-1, -2, -3, -4", [-1, -2, -3, -4]),
            let([a, b], t, "-15, -20", [-15, -20]),
            assignation([w, x, y, z], "-10, a, -14, b", braces4, {w: -10, x: -15, y: -14, z: -20}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
