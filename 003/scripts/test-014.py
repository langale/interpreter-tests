import sys

sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo3_utils = importlib.import_module("oo3-utils")
globals().update({name: value for name, value in vars(_oo3_utils).items() if not name.startswith("_")})

################################################################################

a_6 = variable("a", [6])
b_9 = variable("b", [9])
c_1 = variable("c", [1])
c_5 = variable("c", [5])

with open("test-014.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        actions = [
            let([a_6, b_9], t, "5", 5),
            let(c_1, t, "4", 4),
            assignation([a_6, b_9], c_1, [True, True], {a_6: 4, b_9: 4}),
        ]
        generate_test_case(f, actions)

    for t in [i64]:
        actions = [
            let([a_6, b_9], t, "-5", -5),
            let(c_1, t, "-4", -4),
            assignation([a_6, b_9], c_1, [True, True], {a_6: -4, b_9: -4}),
        ]
        generate_test_case(f, actions)

    for t in [u64]:
        actions = [
            let([a_6, b_9], t, "5", 5),
            let(c_1, t, "4", 4),
            assignation([a_6, b_9], c_1, [True, True],  {a_6: 4, b_9: 4}),
            assignation(a_6,        "3", True,          {a_6: 3}),
            assignation([c_1, b_9], a_6, [False, True], {b_9: 3, c_1: 3}),
            assignation(b_9,        "2", False,         {b_9: 2}),
            assignation([a_6, c_1], b_9, [False, True], {a_6: 2, c_1: 2}),
        ]
        generate_test_case(f, actions)
    
    for t in [i64]:
        actions = [
            let([a_6, b_9], t, "-5", -5),
            let(c_1, t, "-4", -4),
            assignation([a_6, b_9], c_1,  [True, True],  {a_6: -4, b_9: -4}),
            assignation(a_6,        "-3", True,          {a_6: -3}),
            assignation([c_1, b_9], a_6,  [False, True], {b_9: -3, c_1: -3}),
            assignation(b_9,        "-2", False,         {b_9: -2}),
            assignation([a_6, c_1], b_9,  [False, True], {a_6: -2, c_1: -2}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
