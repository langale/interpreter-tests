import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo3_utils import *

################################################################################

a_1 = variable("a", [1])
a_2 = variable("a", [2])
a_3 = variable("a", [3])
a_4 = variable("a", [4])
a_5 = variable("a", [5])
sA = sequence(a_1, ",", a_5, [variable("a", [i]) for i in range(1, 6)])
s_sub = sequence(a_2, ",", a_4, [variable("a", [i]) for i in range(2, 5)])

braces3 = [True, True, True]
braces5 = [True, True, True, True, True]

with open("test_022.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        actions = [
            let(sA, t, "1, 2, 3, 4, 5", [1, 2, 3, 4, 5]),
            assignation(sA, "10, 12, 14, 16, 18", braces5, {a_1: 10, a_2: 12, a_3: 14, a_4: 16, a_5: 18}),
            assignation(s_sub, "20, 23, 26", braces3, {a_2: 20, a_3: 23, a_4: 26}),
        ]
        generate_test_case(f, actions)

    for t in all_itypes:
        actions = [
            let(sA, t, "-1, -2, -3, -4, -5", [-1, -2, -3, -4, -5]),
            assignation(sA, "-10, -12, -14, -16, -18", braces5, {a_1: -10, a_2: -12, a_3: -14, a_4: -16, a_5: -18}),
            assignation(s_sub, "-20, -23, -26", braces3, {a_2: -20, a_3: -23, a_4: -26}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
