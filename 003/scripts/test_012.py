import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl_type, ale_type, initial_value, assign_value):
    a_1 = variable("a", [1])
    a_5 = variable("a", [5])
    a_10 = variable("a", [10])

    is_constant = decl_type == "const"

    s_full = sequence(a_1, ",", a_10)
    declaration = make_declaration_line(decl_type, s_full, ale_type, initial_value)

    s_partial = sequence(a_1, ",", a_5)
    assignation = make_assignation_line(s_partial, assign_value)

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

        for (int i = 1; i <= 10; ++i) {{
            const std::string name = make_variable_name("a", {{i}});
            {make_check_valued_variable("name", is_constant, ale_type, initial_value)}
        }}

        {{
            auto assignation = build_ast_test("{assignation}", ale::parser::rule_e::Parse_Assignation);
            REQUIRE(assignation.has_value());
            auto assignation_node = std::move(*assignation);

            const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
            CHECK(eval_ass.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_ass));

            for (int i = 1; i <= 5; ++i) {{
                const std::string name = make_variable_name("a", {{i}});
                {make_check_valued_variable("name", is_constant, ale_type, assign_value)}
            }}
            
            for (int i = 6; i <= 10; ++i) {{
                const std::string name = make_variable_name("a", {{i}});
                {make_check_valued_variable("name", is_constant, ale_type, initial_value)}
            }}
        }}
    }}

    """

    f.write(test_case)


################################################################################

test_cases = [
    ("u64", "5", "3"),
    ("u32", "5", "3"),
    ("u16", "5", "3"),
    ("u8", "5", "3"),
    ("i64", "-5", "-3"),
    ("i32", "-5", "-3"),
    ("i16", "-5", "-3"),
    ("i8", "-5", "-3"),
]

with open("test_012.cpp", "w") as f:
    print_header(f)

    for type_name, initial, assign in test_cases:
        generate_test_case(f, "let", type_name, initial, assign)

    f.write("MAIN_TESTS;\n")
