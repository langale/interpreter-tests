import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo3_utils import *

################################################################################


a = variable("a", [])

with open("test_100.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        generate_test_case(f, [
            declare(a, t, None, None),
            assignation(a, "4", True, {a: 4})
        ]
        )

    for t in all_itypes:
        generate_test_case(f, [
            declare(a, t, None, None),
            assignation(a, "-4", True, {a: -4})
        ]
        )

    f.write("MAIN_TESTS;\n")
