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

with open("test-125.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        actions = [
            declare([a, sD], t, None, None),
            assignation([sD, a], "1, 2, 3, 4, 6", braces4 + [False], {d_1: 1, d_2: 2, d_3: 3, d_4: 4, a: 6}),
            assignation([a, sD], "7, 8, 9, 10, 11", braces4 + [False], {a: 7, d_1: 8, d_2: 9, d_3: 10, d_4: 11}),
        ]
        generate_test_case(f, actions)
    
    for t in [i64]:
        actions = [
            declare([a, sD], t, None, None),
            assignation([sD, a], "-1, -2, -3, -4, -6", braces4 + [False], {d_1: -1, d_2: -2, d_3: -3, d_4: -4, a: -6}),
            assignation([a, sD], "-7, -8, -9, -10, -11", braces4 + [False], {a: -7, d_1: -8, d_2: -9, d_3: -10, d_4: -11}),
        ]
        generate_test_case(f, actions)
    
    for t in [u64]:
        actions = [
            declare([c_1, sD], t, None, None),
            assignation([sD, c_1], "1, 2, 3, 4, 6", braces4 + [False], {d_1: 1, d_2: 2, d_3: 3, d_4: 4, c_1: 6}),
            assignation([c_1, sD], "7, 8, 9, 10, 11", braces4 + [False], {c_1: 7, d_1: 8, d_2: 9, d_3: 10, d_4: 11}),
        ]
        generate_test_case(f, actions)
    
    for t in [i64]:
        actions = [
            declare([c_1, sD], t, None, None),
            assignation([sD, c_1], "-1, -2, -3, -4, -6", braces4 + [False], {d_1: -1, d_2: -2, d_3: -3, d_4: -4, c_1: -6}),
            assignation([c_1, sD], "-7, -8, -9, -10, -11", braces4 + [False], {c_1: -7, d_1: -8, d_2: -9, d_3: -10, d_4: -11}),
        ]
        generate_test_case(f, actions)
    
    f.write("MAIN_TESTS;\n")
