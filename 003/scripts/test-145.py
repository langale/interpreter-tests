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

with open("test-145.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        actions = [
            declare([sD, a, b], t, None, None),
            assignation(a, "5", True, {a: 5}),
            assignation([sD, b], "a, 10, ..., 13", braces4 + [False], {d_1: 5, d_2: 10, d_3: 11, d_4: 12, b: 13}),
            assignation([a, sD], "20, ..., 23, b", braces4 + [False], {a: 20, d_1: 21, d_2: 22, d_3: 23, d_4: 13}),
        ]
        generate_test_case(f, actions)
    
    for t in [i64]:
        actions = [
            declare([sD, a, b], t, None, None),
            assignation(a, "-2", True, {a: -2}),
            assignation([sD, b], "a, -13, ..., -10", braces4 + [False], {d_1: -2, d_2: -13, d_3: -12, d_4: -11, b: -10}),
            assignation([a, sD], "-23, ..., -20, b", braces4 + [False], {a: -23, d_1: -22, d_2: -21, d_3: -20, d_4: -10}),
        ]
        generate_test_case(f, actions)
    
    for t in [u64]:
        actions = [
            declare([sD, c_1, k_3], t, None, None),
            assignation(c_1, "5", True, {c_1: 5}),
            assignation([sD, k_3], [c_1, "10, ..., 13"], braces4 + [False], {d_1: 5, d_2: 10, d_3: 11, d_4: 12, k_3: 13}),
            assignation([c_1, sD], ["20, ..., 23", k_3], braces4 + [False], {c_1: 20, d_1: 21, d_2: 22, d_3: 23, d_4: 13}),
        ]
        generate_test_case(f, actions)
    
    for t in [i64]:
        actions = [
            declare([sD, c_1, k_3], t, None, None),
            assignation(c_1, "-2", True, {c_1: -2}),
            assignation([sD, k_3], [c_1, "-13, ..., -10"], braces4 + [False], {d_1: -2, d_2: -13, d_3: -12, d_4: -11, k_3: -10}),
            assignation([c_1, sD], ["-23, ..., -20", k_3], braces4 + [False], {c_1: -23, d_1: -22, d_2: -21, d_3: -20, d_4: -10}),
        ]
        generate_test_case(f, actions)
    
    f.write("MAIN_TESTS;\n")
