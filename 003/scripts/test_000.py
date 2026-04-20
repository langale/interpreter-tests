import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl_type, ale_type, init_value, assign_value):
    a = variable("a")

    declaration = make_declaration_line(decl_type, a, ale_type, init_value)
    assignation = make_assignation_line(a, assign_value)

    test_case_line = f"{declaration} {assignation}"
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

        {make_check_valued_variable(a, False, ale_type, init_value)}

        auto assignation = build_ast_test("{assignation}", ale::parser::rule_e::Parse_Assignation);
        REQUIRE(assignation.has_value());
        auto assignation_node = std::move(*assignation);

        const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
        CHECK(eval_ass.has_value());
        CHECK(intlib::detail::is_type<void>(*eval_ass));

        {make_check_valued_variable(a, False, ale_type, assign_value)}
    }}
    
    """

    f.write(test_case)


################################################################################


test_params = [
    ("u64", "5", "4"),
    ("u32", "5", "4"),
    ("u16", "5", "4"),
    ("u8", "5", "4"),
    ("i64", "-5", "-4"),
    ("i32", "-5", "-4"),
    ("i16", "-5", "-4"),
    ("i8", "-5", "-4"),
]

with open("test_000.cpp", "w") as f:
    print_header(f)

    for ale_type, init_value, assign_value in test_params:
        generate_test_case(f, "let", ale_type, init_value, assign_value)

    f.write("MAIN_TESTS;\n")
