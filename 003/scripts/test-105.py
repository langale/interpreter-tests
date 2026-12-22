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
d_5 = variable("d", [5])
sD = sequence(d_1, ",", d_5, [variable("d", [i]) for i in range(1, 6)])
braces = [True, True, True, True, True]

with open("test-105.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        actions = [
            declare([a, sD, b], t, None, None),
            assignation([a, sD, b], "4", braces + [True, True], {a: 4, b: 4, d_1: 4, d_2: 4, d_3: 4, d_4: 4, d_5: 4}),
            assignation([sD, a, b], "3", braces + [False, True], {a: 3, b: 3, d_1: 3, d_2: 3, d_3: 3, d_4: 3, d_5: 3}),
        ]
        generate_test_case(f, actions)
        
    for t in [i64]:
        actions = [
            declare([a, sD, b], t, None, None),
            assignation([a, sD, b], "-4", braces + [True, True], {a: -4, b: -4, d_1: -4, d_2: -4, d_3: -4, d_4: -4, d_5: -4}),
            assignation([sD, a, b], "-3", braces + [False, True], {a: -3, b: -3, d_1: -3, d_2: -3, d_3: -3, d_4: -3, d_5: -3}),
        ]
        generate_test_case(f, actions)
        
    for t in [u64]:
        actions = [
            declare([c_1, sD, c_5], t, None, None),
            assignation([c_1, sD, c_5], "4", braces + [True, True], {c_1: 4, c_5: 4, d_1: 4, d_2: 4, d_3: 4, d_4: 4, d_5: 4}),
            assignation([sD, c_1, c_5], "3", braces + [False, True], {c_1: 3, c_5: 3, d_1: 3, d_2: 3, d_3: 3, d_4: 3, d_5: 3}),
            assignation([d_3, d_4], "2", [True, True], {d_3: 2, d_4: 2}),
            assignation([d_3, d_4], "1", [True, False], {d_3: 1, d_4: 1}),
        ]
        generate_test_case(f, actions)
        
    for t in [i64]:
        actions = [
            declare([c_1, sD, c_5], t, None, None),
            assignation([c_1, sD, c_5], "-4", braces + [True, True], {c_1: -4, c_5: -4, d_1: -4, d_2: -4, d_3: -4, d_4: -4, d_5: -4}),
            assignation([sD, c_1, c_5], "-3", braces + [False, True], {c_1: -3, c_5: -3, d_1: -3, d_2: -3, d_3: -3, d_4: -3, d_5: -3}),
            assignation([d_3, d_4], "-2", [True, True], {d_3: -2, d_4: -2}),
            assignation([d_3, d_4], "-1", [True, False], {d_3: -1, d_4: -1}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
