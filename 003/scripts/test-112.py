import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo3_utils = importlib.import_module("oo3-utils")
globals().update({name: value for name, value in vars(_oo3_utils).items() if not name.startswith("_")})

################################################################################

b = variable("b")

a_1 = variable("a", [1])
a_2 = variable("a", [2])
a_3 = variable("a", [3])
a_4 = variable("a", [4])
a_5 = variable("a", [5])
sA = sequence(a_1, ",", a_5, [variable("a", [i]) for i in range(1, 6)])
s_half = sequence(a_2, ",", a_4, [variable("a", [i]) for i in range(2, 5)])
braces = [True, True, True, True, True]

with open("test-112.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        actions = [
            declare(sA, t, None, None),
            let(b, t, "4", 4),
            assignation(sA, "b", True, {a_1: 4, a_2: 4, a_3: 4, a_4: 4, a_5: 4}),
            assignation(b, "2", True, {b: 2}),
            assignation(s_half, "b", True, {a_2: 2, a_3: 2, a_4: 2}),
        ]
        generate_test_case(f, actions)
        
    for t in [i64]:
        actions = [
            declare(sA, t, None, None),
            let(b, t, "-4", -4),
            assignation(sA, "b", True, {a_1: -4, a_2: -4, a_3: -4, a_4: -4, a_5: -4}),
            assignation(b, "-2", True, {b: -2}),
            assignation(s_half, "b", True, {a_2: -2, a_3: -2, a_4: -2}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
