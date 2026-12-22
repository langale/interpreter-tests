import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo3_utils = importlib.import_module("oo3-utils")
globals().update({name: value for name, value in vars(_oo3_utils).items() if not name.startswith("_")})

################################################################################

a_1 = variable("a", [1])
b_9 = variable("b", [9])
a_1_10 = variable("a", [1, 10])

braces_combinations = [(True, True), (True, False), (False, True), (False, False)]

with open("test-101.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        generate_test_case(
            f,
            [
                declare(a_1, t, None, None),
                assignation(a_1, "4", True, {a_1: 4}),
                assignation(a_1, "3", False, {a_1: 3}),
            ],
        )

    for t in [i64]:
        generate_test_case(
            f,
            [
                declare(a_1, t, None, None),
                assignation(a_1, "-4", True, {a_1: -4}),
                assignation(a_1, "-3", False, {a_1: -3}),
            ],
        )

    for t in [u64]:
        generate_test_case(
            f,
            [
                declare(a_1_10, t, None, None),
                assignation(a_1_10, "4", True, {a_1_10: 4}),
                assignation(a_1_10, "3", False, {a_1_10: 3}),
            ],
        )

    for t in [i64]:
        generate_test_case(
            f,
            [
                declare(a_1_10, t, None, None),
                assignation(a_1_10, "-4", True, {a_1_10: -4}),
                assignation(a_1_10, "-3", False, {a_1_10: -3}),
            ],
        )

    for t in [u64]:
        generate_test_case(
            f,
            [
                declare([a_1, b_9], t, None, None),
                assignation(a_1, "4", True, {a_1: 4}),
                assignation(a_1, "3", False, {a_1: 3}),
                assignation(b_9, "2", True, {b_9: 2}),
                assignation(b_9, "50", False, {b_9: 50}),
            ],
        )

    for t in [i64]:
        generate_test_case(
            f,
            [
                declare([a_1, b_9], t, None, None),
                assignation(a_1, "-4", True, {a_1: -4}),
                assignation(a_1, "-3", False, {a_1: -3}),
                assignation(b_9, "-2", True, {b_9: -2}),
                assignation(b_9, "-50", False, {b_9: -50}),
            ],
        )

    for t in [u64]:
        generate_test_case(
            f,
            [
                declare([a_1_10, b_9], t, None, None),
                assignation(a_1_10, "4", True, {a_1_10: 4}),
                assignation(a_1_10, "3", False, {a_1_10: 3}),
                assignation(b_9, "2", True, {b_9: 2}),
                assignation(b_9, "50", False, {b_9: 50}),
            ],
        )

    for t in [i64]:
        generate_test_case(
            f,
            [
                declare([a_1_10, b_9], t, None, None),
                assignation(a_1_10, "-4", True, {a_1_10: -4}),
                assignation(a_1_10, "-3", False, {a_1_10: -3}),
                assignation(b_9, "-2", True, {b_9: -2}),
                assignation(b_9, "-50", False, {b_9: -50}),
            ],
        )

    f.write("MAIN_TESTS;\n")
