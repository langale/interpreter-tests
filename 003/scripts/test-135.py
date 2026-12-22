import sys

sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo3_utils = importlib.import_module("oo3-utils")
globals().update({name: value for name, value in vars(_oo3_utils).items() if not name.startswith("_")})

################################################################################

a = variable("a")
b = variable("b")
c_1 = variable("c", [1])
c_5 = variable("c", [5])

d_1 = variable("d", [1])
d_2 = variable("d", [2])
d_3 = variable("d", [3])
d_4 = variable("d", [4])
sD = sequence(d_1, ",", d_4, [variable("d", [i]) for i in range(1, 5)])
braces4 = [True, True, True, True]

k_1 = variable("k", [1])
k_2 = variable("k", [2])
k_3 = variable("k", [3])
sK = sequence(k_1, ",", k_3, [variable("k", [i]) for i in range(1, 4)])
braces3 = [True, True, True]

with open("test-135.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        actions = [
            declare([sD, a, b], t, None, None),
            assignation(a, "5", True, {a: 5}),
            assignation(b, "6", True, {b: 6}),
            assignation([sD, b], "10, a, 11, 12, 13", braces4 + [False], {d_1: 10, d_2: 5, d_3: 11, d_4: 12, b: 13}),
            assignation([a, sD], "20, 21, b, 22, 23", braces4 + [False], {a: 20, d_1: 21, d_2: 13, d_3: 22, d_4: 23}),
        ]
        generate_test_case(f, actions)
    
    for t in [i64]:
        actions = [
            declare([sD, a, b], t, None, None),
            assignation(a, "-5", True, {a: -5}),
            assignation(b, "-6", True, {b: -6}),
            assignation([sD, b], "-10, a, -11, -12, -13", braces4 + [False], {d_1: -10, d_2: -5, d_3: -11, d_4: -12, b: -13}),
            assignation([a, sD], "-20, -21, b, -22, -23", braces4 + [False], {a: -20, d_1: -21, d_2: -13, d_3: -22, d_4: -23}),
        ]
        generate_test_case(f, actions)
    
    for t in [u64]:
        actions = [
            declare([sD, c_1, k_3], t, None, None),
            assignation(k_3, "5", True, {k_3: 5}),
            assignation(c_1, "6", True, {c_1: 6}),
            assignation([sD, k_3], "10, c_1, 11, 12, 13", braces4 + [False], {d_1: 10, d_2: 6, d_3: 11, d_4: 12, k_3: 13}),
            assignation([c_1, sD], "20, 21, k_3, 22, 23", braces4 + [False], {c_1: 20, d_1: 21, d_2: 13, d_3: 22, d_4: 23}),
        ]
        generate_test_case(f, actions)
    
    for t in [i64]:
        actions = [
            declare([sD, c_1, k_3], t, None, None),
            assignation(k_3, "-5", False, {k_3: -5}),
            assignation(c_1, "-6", False, {c_1: -6}),
            assignation([sD, k_3], "-10, c_1, -11, -12, -13", braces4 + [False], {d_1: -10, d_2: -6, d_3: -11, d_4: -12, k_3: -13}),
            assignation([c_1, sD], "-20, -21, k_3, -22, -23", braces4 + [False], {c_1: -20, d_1: -21, d_2: -13, d_3: -22, d_4: -23}),
        ]
        generate_test_case(f, actions)
    
    f.write("MAIN_TESTS;\n")
