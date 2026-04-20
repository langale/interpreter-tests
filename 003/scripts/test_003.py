import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl_type, ale_type, initial_value, assign_a_value, assign_b_value):
    a = variable("a", [])
    b = variable("b", [])

    declaration = make_declaration_line(decl_type, [a, b], ale_type, initial_value)
    assignation_a = make_assignation_line(a, assign_a_value)
    assignation_b = make_assignation_line(b, assign_b_value)
    is_constant = decl_type == "const"

    test_case_line = f"{declaration} {assignation_a} {assignation_b}"

    test_case = f"""{test_title_string(test_case_line)}
    {{
        intlib::memory::Memory mem;
        mem.initialize();
        CHECK(mem.is_current_scope_global());
        intlib::ast::EvaluationContext ctx{{.memory = mem}};

        auto declaration = build_ast_test("{declaration}", ale::parser::rule_e::Parse_Declaration);
        REQUIRE(declaration.has_value());
        auto decl_node = std::move(*declaration);

        const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
        CHECK(eval_decl.has_value());
        CHECK(intlib::detail::is_type<void>(*eval_decl));

        {make_check_valued_variable(a, is_constant, ale_type, initial_value)}
        {make_check_valued_variable(b, is_constant, ale_type, initial_value)}

        {{
            auto assignation = build_ast_test("{assignation_a}", ale::parser::rule_e::Parse_Assignation);
            REQUIRE(assignation.has_value());
            auto assignation_node = std::move(*assignation);

            const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
            CHECK(eval_ass_a.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_ass_a));

            {make_check_valued_variable(a, is_constant, ale_type, assign_a_value)}
            {make_check_valued_variable(b, is_constant, ale_type, initial_value)}
        }}

        {{
            auto assignation = build_ast_test("{assignation_b}", ale::parser::rule_e::Parse_Assignation);
            REQUIRE(assignation.has_value());
            auto assignation_node = std::move(*assignation);

            const auto eval_ass_b = intlib::ast::interpret_node(ctx, assignation_node);
            CHECK(eval_ass_b.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_ass_b));

            {make_check_valued_variable(a, is_constant, ale_type, assign_a_value)}
            {make_check_valued_variable(b, is_constant, ale_type, assign_b_value)}
        }}
    }}

    """

    f.write(test_case)


################################################################################

test_params = [
    ("u64", "5", "4", "3"),
    ("u32", "5", "4", "3"),
    ("u16", "5", "4", "3"),
    ("u8", "5", "4", "3"),
    ("i64", "-5", "-4", "-3"),
    ("i32", "-5", "-4", "-3"),
    ("i16", "-5", "-4", "-3"),
    ("i8", "-5", "-4", "-3"),
]

with open("test_003.cpp", "w") as f:
    print_header(f)

    for type_name, initial, assign_a, assign_b in test_params:
        generate_test_case(f, "let", type_name, initial, assign_a, assign_b)

    f.write("MAIN_TESTS;\n")
