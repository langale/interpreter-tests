import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl_type, ale_type, var, init_value):

    test_case_line = make_declaration_line(decl_type, var, ale_type, init_value)

    is_constant = decl_type == "const"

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

        {make_check_valued_variable(var, is_constant, ale_type, init_value)}
    }}

    """

    f.write(test_case)


################################################################################


test_params = [
    ("u64", "5"),
    ("u32", "5"),
    ("u16", "5"),
    ("u8", "5"),
    ("i64", "-5"),
    ("i32", "-5"),
    ("i16", "-5"),
    ("i8", "-5"),
]

with open("test_201.cpp", "w") as f:
    print_header(f)
    f.write("\n")

    f.write(
        """
        #include <intlib/detail/any_type.hpp>
        #include "lib/utils.hpp"
        
        """
    )

    a_1 = variable("a", [1])
    a_1_2 = variable("a", [1, 2])

    for ale_type, init_value in test_params:
        generate_test_case(f, "const", ale_type, a_1, init_value)

    for ale_type, init_value in test_params:
        generate_test_case(f, "const", ale_type, a_1_2, init_value)

    f.write("MAIN_TESTS;\n")
