import sys

sys.path.append("../..")

from gen_utils.utils import *

from list_test_cases import *


def make_test_case_string(f, expression, result, result_type):

    test_case_line = f"{expression}"

    type = ""
    if result_type == "float":
        type = "double"
    elif result_type == "bool":
        type = "bool"
        result = "true" if result else "false"
    else:
        type = "uint64_t" if result >= 0 else "int64_t"

    test_case = f"""{test_title_string(test_case_line)}
    {{
    INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::rule_e::Parse_Expression_Boolean);

    const auto res = intlib::ast::interpret_node(ctx, n);
    CHECK(res);

    const auto& value = *res;
    REQUIRE(intlib::detail::is_type<{type}>(value));
    CHECK_EQ(std::any_cast<{type}>(value), {result});
    }}

    """

    f.write(test_case)


tests = []
for k in range(0, 2):
    for j in range(0, 3):
        tests.append(f"{k}0{j}")
    for j in range(0, 6):
        tests.append(f"{k}1{j}")

for j in range(0, 8):
    tests.append(f"20{j}")
for j in range(1, 8):
    tests.append(f"21{j}")

for j in range(0, 6):
    tests.append(f"30{j}")
for j in range(0, 6):
    tests.append(f"31{j}")


for case in tests:

    with open(f"test_{case}.cpp", "w") as f:

        print_header(f)

        f.write(
            """
        #include <intlib/detail/any_type.hpp>

        #include "lib/utils.hpp"

        """
        )

        integer_test_name = f"test_{case}"
        if integer_test_name in globals():
            tests_cases = globals()[integer_test_name]
            for expression, result, result_type in tests_cases:
                make_test_case_string(f, expression, result, result_type)

        f.write("MAIN_TESTS;")
