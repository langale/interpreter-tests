import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo3_utils = importlib.import_module("oo3-utils")
globals().update({name: value for name, value in vars(_oo3_utils).items() if not name.startswith("_")})

################################################################################


a = variable("a")
b = variable("b")
c = variable("c")

braces = [True, True, True]

with open("test-023.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        generate_test_case(f, [
            let([a, b, c], t, "5, 4, 3", [5, 4, 3]),
            assignation([a, b, c], "2, 1, 0", braces, {a: 2, b: 1, c: 0}),
            assignation([b, a, c], "7, 8, 9", braces, {b: 7, a: 8, c: 9})
        ]
        )

    for t in [i64]:
        generate_test_case(f, [
            let([a, b, c], t, "-5, -4, -3", [-5, -4, -3]),
            assignation([a, b, c], "-2, -1, 0", braces, {a: -2, b: -1, c: 0}),
            assignation([b, a, c], "-7, -8, -9", braces, {b: -7, a: -8, c: -9})
        ]
        )

    f.write("MAIN_TESTS;\n")
