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
d_1 = variable("d", [1])

with open("test-110.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        generate_test_case(f, [
            declare(a, t, None, None),
            let(b, t, "4", 4),
            assignation(a, b, True, {a: 4})
        ]
        )
        
        generate_test_case(f, [
            declare(a, t, None, None),
            let(d_1, t, "4", 4),
            assignation(a, d_1, True, {a: 4})
        ]
        )

    for t in [i64]:
        generate_test_case(f, [
            declare(a, t, None, None),
            let(b, t, "-4", -4),
            assignation(a, b, True, {a: -4})
        ]
        )
        
        generate_test_case(f, [
            declare(a, t, None, None),
            let(d_1, t, "-4", -4),
            assignation(a, d_1, True, {a: -4})
        ]
        )

    f.write("MAIN_TESTS;\n")
