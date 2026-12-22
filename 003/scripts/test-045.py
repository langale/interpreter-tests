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

braces5 = braces4 + [False]

with open("test-045.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        actions = [
            let([sD, a, b], t, "1, ..., 6", [1, 2, 3, 4, 5, 6]),
            assignation([sD, b], "a, 10, ..., 13", braces5, {d_1: 5, d_2: 10, d_3: 11, d_4: 12, b: 13}),
            assignation([a, sD], "20, ..., 23, b", braces5, {a: 20, d_1: 21, d_2: 22, d_3: 23, d_4: 13}),
        ]
        generate_test_case(f, actions)
    
    for t in [i64]:
        actions = [
            let([sD, a, b], t, "-6, ..., -1", [-6, -5, -4, -3, -2, -1]),
            assignation([sD, b], "a, -13, ..., -10", braces5, {d_1: -2, d_2: -13, d_3: -12, d_4: -11, b: -10}),
            assignation([a, sD], "-23, ..., -20, b", braces5, {a: -23, d_1: -22, d_2: -21, d_3: -20, d_4: -10}),
        ]
        generate_test_case(f, actions)
    
    for t in [u64]:
        actions = [
            let([sD, c_1, k_3], t, "1, ..., 6", [1, 2, 3, 4, 5, 6]),
            assignation([sD, k_3], [c_1, "10, ..., 13"], braces5, {d_1: 5, d_2: 10, d_3: 11, d_4: 12, k_3: 13}),
            assignation([c_1, sD], ["20, ..., 23", k_3], braces5, {c_1: 20, d_1: 21, d_2: 22, d_3: 23, d_4: 13}),
        ]
        generate_test_case(f, actions)
    
    for t in [i64]:
        actions = [
            let([sD, c_1, k_3], t, "-6, ..., -1", [-6, -5, -4, -3, -2, -1]),
            assignation([sD, k_3], [c_1, "-13, ..., -10"], braces5, {d_1: -2, d_2: -13, d_3: -12, d_4: -11, k_3: -10}),
            assignation([c_1, sD], ["-23, ..., -20", k_3], braces5, {c_1: -23, d_1: -22, d_2: -21, d_3: -20, d_4: -10}),
        ]
        generate_test_case(f, actions)
    
    f.write("MAIN_TESTS;\n")
