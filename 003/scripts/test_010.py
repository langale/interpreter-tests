import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo3_utils import *

################################################################################


a = variable("a", [])
b = variable("b", [])
c = variable("c", [])
d_1 = variable("d", [1])

with open("test_010.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        generate_test_case(f, [
            let(a, t, "5", 5),
            let(b, t, "4", 4),
            assignation(a, b, True, {a: 4})
        ]
        )
        
        generate_test_case(f, [
            let(a, t, "5", 5),
            let(d_1, t, "4", 4),
            assignation(a, d_1, True, {a: 4})
        ]
        )

    for t in all_itypes:
        generate_test_case(f, [
            let(a, t, "-5", -5),
            let(b, t, "-4", -4),
            assignation(a, b, True, {a: -4})
        ]
        )
        
        generate_test_case(f, [
            let(a, t, "-5", -5),
            let(d_1, t, "-4", -4),
            assignation(a, d_1, True, {a: -4})
        ]
        )

    f.write("MAIN_TESTS;\n")
