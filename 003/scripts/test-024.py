import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo3_utils = importlib.import_module("oo3-utils")
globals().update({name: value for name, value in vars(_oo3_utils).items() if not name.startswith("_")})

################################################################################


a_1 = variable("a", [1])
b_2 = variable("b", [2])
c_3 = variable("c", [3])

braces3_1 = [True, True, True]
braces3_2 = [True, False, False]

with open("test-024.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        generate_test_case(f, [
            let(a_1, t, "5", 5),
            let(b_2, t, "4", 4),
            let(c_3, t, "3", 3),
            assignation([a_1, b_2, c_3], "7, 8, 9", braces3_1, {a_1: 7, b_2: 8, c_3: 9}),
            assignation([b_2, a_1, c_3], "10, 11, 12", braces3_2, {b_2: 10, a_1: 11, c_3: 12}),
        ]
        )

    for t in [i64]:
        generate_test_case(f, [
            let(a_1, t, "-5", -5),
            let(b_2, t, "-4", -4),
            let(c_3, t, "-3", -3),
            assignation([a_1, b_2, c_3], "-2, -1, 0", braces3_1, {a_1: -2, b_2: -1, c_3: 0}),
            assignation([b_2, a_1, c_3], "-10, -11, -12", braces3_2, {b_2: -10, a_1: -11, c_3: -12}),
        ]
        )

    f.write("MAIN_TESTS;\n")
