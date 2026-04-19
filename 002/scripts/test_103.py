import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_multi_variable_test_case(f, decl_type, ale_type, vars):

    test_case_line = make_declaration_line(decl_type, vars, ale_type)

    
    check_statements = ""
    for v in vars:
        check_statements += make_check_valueless_variable(v, False, ale_type)

    test_case = f"""{test_title_string(test_case_line)}
    {{
        auto res = build_ast_test("{test_case_line}", ale::parser::rule_e::Parse_Declaration);
        REQUIRE(res.has_value());

        auto n = std::move(*res);
        intlib::memory::Memory mem;
        mem.initialize();
        intlib::ast::EvaluationContext ctx{{.memory = mem}};

        const auto eval = intlib::ast::interpret_node(ctx, n);
        REQUIRE(eval.has_value());

        CHECK(intlib::detail::is_type<void>(*eval));

        CHECK(mem.is_current_scope_global());

    {check_statements}}}

    """

    f.write(test_case)


################################################################################


a = variable("a")
a_1 = variable("a", [1])
a_1_10 = variable("a", [1, 10])

b = variable("b")
b_9 = variable("b", [9])

c = variable("c")


test_params = [
    ([a, b], "u64"),
    ([a, b], "u32"),
    ([a, b], "u16"),
    ([a, b], "u8"),
    ([a, b, c], "u64"),
    ([a, b, c], "u32"),
    ([a, b, c], "u16"),
    ([a, b, c], "u8"),
    ([a, b], "i64"),
    ([a, b], "i32"),
    ([a, b], "i16"),
    ([a, b], "i8"),
    ([a, b, c], "i64"),
    ([a, b, c], "i32"),
    ([a, b, c], "i16"),
    ([a, b, c], "i8"),
    ([a_1, b_9], "u64"),
    ([a_1, b_9], "u32"),
    ([a_1, b_9], "u16"),
    ([a_1, b_9], "u8"),
    ([a_1, b_9], "i64"),
    ([a_1, b_9], "i32"),
    ([a_1, b_9], "i16"),
    ([a_1, b_9], "i8"),
    ([a_1_10, b_9], "u64"),
    ([a_1_10, b_9], "u32"),
    ([a_1_10, b_9], "u16"),
    ([a_1_10, b_9], "u8"),
    ([a_1_10, b_9], "i64"),
    ([a_1_10, b_9], "i32"),
    ([a_1_10, b_9], "i16"),
    ([a_1_10, b_9], "i8"),
]


with open("test_103.cpp", "w") as f:
    print_header(f)
    f.write('\n')

    f.write(
    """
    #include <intlib/detail/any_type.hpp>
    #include "lib/utils.hpp"
    
    """
    )

    for vars, ale_type in test_params:
        generate_multi_variable_test_case(f, "declare", ale_type, vars)

    f.write("MAIN_TESTS;\n")
