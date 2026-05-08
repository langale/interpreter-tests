import sys
sys.path.append("../..")

from gen_utils.utils import *
from oo2_utils import *

################################################################################

a_1 = variable("a", [1])
a_5 = variable("a", [5])
s = sequence(a_1, ",", a_5, [variable("a", [i]) for i in range(1, 6)])

with open("test_102.cpp", "w") as f:
    print_header(f)

    for t in [u64]:
        decl = declare(s, t, None, None)
        generate_test_case(f, [decl])
    
    for t in [i64]:
        decl = declare(s, t, None, None)
        generate_test_case(f, [decl])

    f.write("MAIN_TESTS;\n")
