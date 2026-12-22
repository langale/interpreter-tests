import sys
sys.path.append("../..")

from gen_utils.utils import *

import importlib
_list_test_cases = importlib.import_module("list-test-cases")
globals().update({name: value for name, value in vars(_list_test_cases).items() if not name.startswith("_")})

def make_test_case_string(f, expression, result, result_type):

    test_case_line = f"{expression}"

    type = ""
    if result_type == "float":
        type = "std::float64_t"
    else:
        type = "uint64_t" if result >= 0 else "int64_t"

    test_case = f"""{test_title_string(test_case_line)}
    {{
    INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::rule_e::Parse_Expression_Arithmetic);

    const auto res_w = intlib::ast::interpret_node(ctx, n);
    REQUIRE(res_w);

    const intlib::ast::EvaluationResult& res = *res_w;
    REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<{type}>);
    CHECK_EQ({result}, std::any_cast<{type}>(res.value));
    }}

    """

    f.write(test_case)

tests = []
for i in range(0, 7):
    tests.append(f"00{i}")

for i in range(1, 6):
    for j in range(i - 1, 5):
        tests.append(f"0{i}{j}")

tests += [f"10{i}" for i in range(0, 6)]
tests += [f"20{i}" for i in range(0, 6)]

for case in tests:

    with open(f"test-{case}.cpp", 'w') as f:
        print_header(f)

        integer_test_name = f"test_{case}"
        if integer_test_name in globals():
            tests_cases = globals()[integer_test_name]
            for expression, result, result_type in tests_cases:
                make_test_case_string(f, expression, result, result_type)

        f.write("MAIN_TESTS;")
