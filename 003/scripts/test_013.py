import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl_type, ale_type, init_val, assign_val):
    a = variable("a", [])
    b = variable("b", [])

    declaration = make_declaration_line(decl_type, [a, b], ale_type, init_val)
    assignation = make_assignation_line([a, b], assign_val)

    is_constant = decl_type == "const"

    test_case_line = f"{declaration} {assignation}"
    test_case = f"""{test_title_string(test_case_line)}
    {{
        intlib::memory::Memory mem;
        mem.initialize();
        CHECK(mem.is_current_scope_global());
        intlib::ast::EvaluationContext ctx{{.memory = mem}};

        {{
            auto declaration = build_ast_test("{declaration}", ale::parser::rule_e::Parse_Declaration);
            REQUIRE(declaration.has_value());
            auto declaration_node = std::move(*declaration);

            const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
            CHECK(eval_declaration.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_declaration));
        }}

        {make_check_valued_variable(a, is_constant, ale_type, init_val)}
        {make_check_valued_variable(b, is_constant, ale_type, init_val)}

        {{
            auto assignation = build_ast_test("a, b = {assign_val};", ale::parser::rule_e::Parse_Assignation);
            REQUIRE(assignation.has_value());
            auto assignation_node = std::move(*assignation);

            const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
            CHECK(eval_ass_a.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_ass_a));

            {make_check_valued_variable(a, is_constant, ale_type, assign_val)}
            {make_check_valued_variable(b, is_constant, ale_type, assign_val)}
        }}
    }}

    """
    f.write(test_case)


################################################################################

test_cases = [
    ("u64", 5, 3),
    ("u32", 5, 3),
    ("u16", 5, 3),
    ("u8", 5, 3),
    ("i64", -5, -3),
    ("i32", -5, -3),
    ("i16", -5, -3),
    ("i8", -5, -3),
]

with open("test_013.cpp", "w") as f:
    print_header(f)

    for ale_type, init_val, assign_val in test_cases:
        generate_test_case(f, "let", ale_type, init_val, assign_val)

    f.write("MAIN_TESTS;\n")
