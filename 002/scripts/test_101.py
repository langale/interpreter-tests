import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl_type, ale_type, var):
    test_case_line = make_declaration_line("declare", var, ale_type)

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

        {make_check_valueless_variable(var, False, ale_type)}
    }}

    """

    f.write(test_case)


################################################################################


a_1 = variable("a", [1])
a_1_2 = variable("a", [1, 2])

test_params = [
    ("u64", a_1),
    ("u32", a_1),
    ("u16", a_1),
    ("u8", a_1),
    ("i64", a_1),
    ("i32", a_1),
    ("i16", a_1),
    ("i8", a_1),
    ("u64", a_1_2),
    ("u32", a_1_2),
    ("u16", a_1_2),
    ("u8", a_1_2),
    ("i64", a_1_2),
    ("i32", a_1_2),
    ("i16", a_1_2),
    ("i8", a_1_2),
]

with open("test_101.cpp", "w") as f:
    print_header(f)
    f.write("\n")

    f.write(
        """
        #include <intlib/detail/any_type.hpp>
        #include "lib/utils.hpp"
        
        """
    )

    for ale_type, var in test_params:
        generate_test_case(f, "declare", ale_type, var)

    f.write("MAIN_TESTS;\n")
