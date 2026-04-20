import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl_type, ale_type, init_a, init_b, assign_value):

    a = variable("a", [])
    b = variable("b", [])
    declaration_a = make_declaration_line(decl_type, a, ale_type, init_a)
    declaration_b = make_declaration_line(decl_type, b, ale_type, init_b)
    assignation_ab = make_assignation_line([a, b], assign_value)

    is_constant = decl_type == "constant"

    test_case_line = f"{declaration_a} {declaration_b} {assignation_ab}"

    test_case = f"""{test_title_string(test_case_line)}
    {{
        intlib::memory::Memory mem;
        mem.initialize();
        CHECK(mem.is_current_scope_global());
        intlib::ast::EvaluationContext ctx{{.memory = mem}};

        {{
            auto declaration = build_ast_test("{declaration_a}", ale::parser::rule_e::Parse_Declaration);
            REQUIRE(declaration.has_value());
            auto declaration_node = std::move(*declaration);

            const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
            CHECK(eval_declaration.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_declaration));
        }}

        {{
            auto declaration = build_ast_test("{declaration_b}", ale::parser::rule_e::Parse_Declaration);
            REQUIRE(declaration.has_value());
            auto declaration_node = std::move(*declaration);

            const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
            CHECK(eval_declaration.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_declaration));
        }}

        {make_check_valued_variable(a, is_constant, ale_type, init_a)}
        {make_check_valued_variable(b, is_constant, ale_type, init_b)}

        {{
            auto assignation = build_ast_test("{assignation_ab}", ale::parser::rule_e::Parse_Assignation);
            REQUIRE(assignation.has_value());
            auto assignation_node = std::move(*assignation);

            const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
            CHECK(eval_ass_a.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_ass_a));

            {make_check_valued_variable(a, is_constant, ale_type, assign_value)}
            {make_check_valued_variable(b, is_constant, ale_type, assign_value)}
        }}
    }}

    """

    f.write(test_case)


################################################################################

test_params = [
    ("u64", "5", "6", "3"),
    ("u32", "5", "6", "3"),
    ("u16", "5", "6", "3"),
    ("u8", "5", "6", "3"),
    ("i64", "-5", "-6", "-3"),
    ("i32", "-5", "-6", "-3"),
    ("i16", "-5", "-6", "-3"),
    ("i8", "-5", "-6", "-3"),
]

with open("test_010.cpp", "w") as f:
    print_header(f)

    for ale_type, init_a, init_b, assign_value in test_params:
        generate_test_case(f, "let", ale_type, init_a, init_b, assign_value)

    f.write("MAIN_TESTS;\n")
