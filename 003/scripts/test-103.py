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

with open("test-103.cpp", "w") as f:
    print_header(f)

    
    for t in [u64]:
        actions = [
            declare([a, b], t, None, None),
            assignation([a, b], "4", [True, True], {a: 4, b: 4}),
        ]
        generate_test_case(f, actions)
    
    for t in [i64]:
        actions = [
            declare([a, b], t, None, None),
            assignation([a, b], "-4", [True, True], {a: -4, b: -4}),
        ]
        generate_test_case(f, actions)
    
    for t in [u64]:
        actions = [
            declare([a, b, c], t, None, None),
            assignation([a, b], "4", [True, True], {a: 4, b: 4}),
            assignation([a, c], "3", [True, True], {a: 3, c: 3}),
            assignation([c, b], "2", [True, True], {c: 2, b: 2}),
        ]
        generate_test_case(f, actions)
    
    for t in [i64]:
        actions = [
            declare([a, b, c], t, None, None),
            assignation([a, b], "-4", [True, True], {a: -4, b: -4}),
            assignation([a, c], "-3", [True, True], {a: -3, c: -3}),
            assignation([c, b], "-2", [True, True], {c: -2, b: -2}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
