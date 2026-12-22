import sys
sys.path.append("../..")

from gen_utils.utils import *
import importlib
_oo3_utils = importlib.import_module("oo3-utils")
globals().update({name: value for name, value in vars(_oo3_utils).items() if not name.startswith("_")})

################################################################################

k = variable("k")
a_6 = variable("a_6", [6])
b_9 = variable("b_9", [9])
c_4 = variable("c_4", [4])
d_1 = variable("d", [1])

with open("test-111.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        generate_test_case(f, [
            declare(a_6, t, None, None),
            let(k, t, "4", 4),
            assignation(a_6, k, True, {a_6: 4})
        ]
        )
        
        generate_test_case(f, [
            declare(a_6, t, None, None),
            let(d_1, t, "4", 4),
            assignation(a_6, d_1, True, {a_6: 4})
        ]
        )

    for t in [i64]:
        generate_test_case(f, [
            declare(a_6, t, None, None),
            let(k, t, "-4", -4),
            assignation(a_6, k, True, {a_6: -4})
        ]
        )
        
        generate_test_case(f, [
            declare(a_6, t, None, None),
            let(d_1, t, "-4", -4),
            assignation(a_6, d_1, True, {a_6: -4})
        ]
        )

    f.write("MAIN_TESTS;\n")
