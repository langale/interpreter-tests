import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo3_utils import *

################################################################################


a = variable("a", [])
b = variable("b", [])
c = variable("c", [])

braces = [True, True, True]

with open("test_023.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        generate_test_case(f, [
            let([a, b, c], t, "5, 4, 3", [5, 4, 3]),
            assignation([a, b, c], "2, 1, 0", braces, {a: 2, b: 1, c: 0}),
            assignation([b, a, c], "7, 8, 9", braces, {a: 7, b: 8, c: 9})
        ]
        )

    for t in all_itypes:
        generate_test_case(f, [
            let([a, b, c], t, "-5, -4, -3", [-5, -4, -3]),
            assignation([a, b, c], "-2, -1, 0", braces, {a: -2, b: -1, c: 0}),
            assignation([b, a, c], "-7, -8, -9", braces, {a: -7, b: -8, c: -9})
        ]
        )

    f.write("MAIN_TESTS;\n")
