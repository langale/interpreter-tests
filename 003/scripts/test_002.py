import sys
sys.path.append("../..")

from gen_utils.utils import *


def make_variable_name(name, indices):
    result = name
    for i in indices:
        result += f"_{i}"
    return result

def generate_test_case(f, decl_type, ale_type, initial_value, assign1_value, assign2_value):
    a_1 = variable("a", [1])
    a_10 = variable("a", [10])
    s = sequence(a_1, ",", a_10)

    is_constant = decl_type == "const"

    declaration = make_declaration_line(decl_type, s, ale_type, initial_value)
    assignation1 = make_assignation_line(a_1, assign1_value, True)
    assignation2 = make_assignation_line(a_1, assign2_value, False)

    test_case_line = f"{declaration} {assignation1} {assignation2}"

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
            auto assignation = build_ast_test("{assignation1}", ale::parser::rule_e::Parse_Assignation);
            REQUIRE(assignation.has_value());
            auto assignation_node = std::move(*assignation);

            const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
            CHECK(eval_ass.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_ass));

            {make_check_valued_variable(a_1, is_constant, ale_type, assign1_value)}
            
            for (int i = 2; i <= 10; ++i) {{
                const std::string name = make_variable_name("a", {{i}});
                {make_check_valued_variable("name", is_constant, ale_type, initial_value)}
            }}
        }}

        {{
            auto assignation = build_ast_test("{assignation2}", ale::parser::rule_e::Parse_Assignation);
            REQUIRE(assignation.has_value());
            auto assignation_node = std::move(*assignation);

            const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
            CHECK(eval_ass.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_ass));

            {make_check_valued_variable(a_1, is_constant, ale_type, assign2_value)}
            
            for (int i = 2; i <= 10; ++i) {{
                const std::string name = make_variable_name("a", {{i}});
                {make_check_valued_variable("name", is_constant, ale_type, initial_value)}
            }}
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

with open("test_002.cpp", "w") as f:
    print_header(f)

    for type_name, initial, assign1, assign2 in test_params:
        generate_test_case(f, "let", type_name, initial, assign1, assign2)

    f.write("MAIN_TESTS;\n")
