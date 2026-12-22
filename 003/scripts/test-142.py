import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo3_utils = importlib.import_module("oo3-utils")
globals().update({name: value for name, value in vars(_oo3_utils).items() if not name.startswith("_")})

################################################################################

a = variable("a")
b = variable("b")

a_1 = variable("a", [1])
a_2 = variable("a", [2])
a_3 = variable("a", [3])
a_4 = variable("a", [4])
sA = sequence(a_1, ",", a_4, [variable("a", [i]) for i in range(1, 5)])

b_1 = variable("b", [1])
b_2 = variable("b", [2])
b_3 = variable("b", [3])
b_4 = variable("b", [4])
b_5 = variable("b", [5])
b_6 = variable("b", [6])
b_7 = variable("b", [7])
sB = sequence(b_1, ",", b_7, [variable("b", [i]) for i in range(1, 8)])

d_1 = variable("d", [1])
d_2 = variable("d", [2])
d_3 = variable("d", [3])
d_4 = variable("d", [4])
d_5 = variable("d", [5])
sD = sequence(d_1, ",", d_5, [variable("d", [i]) for i in range(1, 6)])

braces4 = [True for _ in range(0, 4)]
braces7 = [True for _ in range(0, 7)]

with open("test-142.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        actions = [
            declare(sA, t, None, None),
            assignation(sA, " 11, ..., 14", braces4, {a_1: 11, a_2: 12, a_3: 13, a_4: 14}),
        ]
        generate_test_case(f, actions)

    for t in [i64]:
        actions = [
            declare(sA, t, None, None),
            assignation(sA, " -3, ..., 0", braces4, {a_1: -3, a_2: -2, a_3: -1, a_4: 0}),
        ]
        generate_test_case(f, actions)

    for t in [u64]:
        actions = [
            declare(sA, t, None, None),
            assignation(sA, "5", braces4, {a_1: 5, a_2: 5, a_3: 5, a_4: 5}),
            declare(sB, t, None, None),
            assignation(sB, [sA, 11, 22, 33], braces7, {b_1: 5, b_2: 5, b_3: 5, b_4: 5, b_5: 11, b_6: 22, b_7: 33}),
        ]
        generate_test_case(f, actions)

    for t in [i64]:
        actions = [
            declare(sA, t, None, None),
            assignation(sA, "-5", braces4, {a_1: -5, a_2: -5, a_3: -5, a_4: -5}),
            declare(sB, t, None, None),
            assignation(sB, [sA, -11, -22, -33], braces7, {b_1: -5, b_2: -5, b_3: -5, b_4: -5, b_5: -11, b_6: -22, b_7: -33}),
        ]
        generate_test_case(f, actions)

    for t in [u64]:
        actions = [
            declare(sA, t, None, None),
            assignation(sA, "5", braces4, {a_1: 5, a_2: 5, a_3: 5, a_4: 5}),
            declare(sB, t, None, None),
            assignation(sB, [11, sA, 22, 33], braces7, {b_1: 11, b_2: 5, b_3: 5, b_4: 5, b_5: 5, b_6: 22, b_7: 33}),
        ]
        generate_test_case(f, actions)

    for t in [i64]:
        actions = [
            declare(sA, t, None, None),
            assignation(sA, "-5", braces4, {a_1: -5, a_2: -5, a_3: -5, a_4: -5}),
            declare(sB, t, None, None),
            assignation(sB, [-11, sA, -22, -33], braces7, {b_1: -11, b_2: -5, b_3: -5, b_4: -5, b_5: -5, b_6: -22, b_7: -33}),
        ]
        generate_test_case(f, actions)

    for t in [u64]:
        actions = [
            declare([a, b], t, None, None),
            assignation([a, b], "1, 5", braces4, {a: 1, b: 5}),
            declare(sD, t, None, None),
            assignation(sD, "a, ..., b", braces7, {d_1: 1, d_2: 2, d_3: 3, d_4: 4, d_5: 5}),
        ]
        generate_test_case(f, actions)
    
    for t in [i64]:
        actions = [
            declare([a, b], t, None, None),
            assignation([a, b], "-5, -1", braces4, {a: -5, b: -1}),
            declare(sD, t, None, None),
            assignation(sD, "a, ..., b", braces7, {d_1: -5, d_2: -4, d_3: -3, d_4: -2, d_5: -1}),
        ]
        generate_test_case(f, actions)
    
    f.write("MAIN_TESTS;\n")
