import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo3_utils import *

################################################################################


a_1 = variable("a", [1])
b_2 = variable("b", [2])
c_3 = variable("c", [3])

braces1 = [True, True, True]
braces2 = [True, False, False]

with open("test_124.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        generate_test_case(f, [
            declare(a_1, t, None, None),
            declare(b_2, t, None, None),
            declare(c_3, t, None, None),
            assignation([a_1, b_2, c_3], "7, 8, 9", braces1, {a_1: 7, b_2: 8, c_3: 9}),
            assignation([b_2, a_1, c_3], "10, 11, 12", braces2, {b_2: 10, a_1: 11, c_3: 12}),
        ]
        )

    for t in all_itypes:
        generate_test_case(f, [
            declare(a_1, t, None, None),
            declare(b_2, t, None, None),
            declare(c_3, t, None, None),
            assignation([a_1, b_2, c_3], "-2, -1, 0", braces1, {a_1: -2, b_2: -1, c_3: 0}),
            assignation([b_2, a_1, c_3], "-10, -11, -12", braces2, {b_2: -10, a_1: -11, c_3: -12}),
        ]
        )

    f.write("MAIN_TESTS;\n")
