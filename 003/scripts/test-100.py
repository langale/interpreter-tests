import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo3_utils = importlib.import_module("oo3-utils")
globals().update({name: value for name, value in vars(_oo3_utils).items() if not name.startswith("_")})

################################################################################


a = variable("a")

with open("test-100.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        generate_test_case(f, [
            declare(a, t, None, None),
            assignation(a, "4", True, {a: 4})
        ]
        )

    for t in [i64]:
        generate_test_case(f, [
            declare(a, t, None, None),
            assignation(a, "-4", True, {a: -4})
        ]
        )

    f.write("MAIN_TESTS;\n")
