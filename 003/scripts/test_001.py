import sys
sys.path.append("../..")

from gen_utils.utils import *

def generate_single_var_test_case(f, decl_type, var, ale_type, init_value, assign_value1, assign_value2):

    declaration = make_declaration_line(decl_type, var, ale_type, init_value)
    assignation1 = make_assignation_line(var, assign_value1, True)
    assignation2 = make_assignation_line(var, assign_value2, False)

    is_constant = decl_type == "constant"

    test_case_line = f"{declaration} {assignation1} {assignation2}"

    f.write(f"""{test_title_string(test_case_line)}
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

        {make_check_valued_variable(var, is_constant, ale_type, init_value)}

        {{
            auto assignation = build_ast_test("{assignation1}", ale::parser::rule_e::Parse_Assignation);
            REQUIRE(assignation.has_value());
            auto assignation_node = std::move(*assignation);

            const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
            REQUIRE(eval_ass.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_ass));

            {make_check_valued_variable(var, is_constant, ale_type, assign_value1)}
        }}

        {{
            auto assignation = build_ast_test("{assignation2}", ale::parser::rule_e::Parse_Assignation);
            REQUIRE(assignation.has_value());
            auto assignation_node = std::move(*assignation);

            const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
            REQUIRE(eval_ass.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_ass));

            {make_check_valued_variable(var, is_constant, ale_type, assign_value2)}
        }}
    }}
    
    """
    )

def write_assignations(vars, ale_type, is_constant, assignations):

    # string -> (has_value, value)
    variable_value = dict([])

    for var in vars:
        variable_value[var] = (True, init_value)
        check = make_check_valued_variable(var, is_constant, ale_type, init_value)
        f.write(f"{check}")

    f.write("\n")

    for var, new_value, use_braces in assignations:
        assignation = make_assignation_line(var, new_value, use_braces)

        # Assignment with braces
        f.write(
            f"""
        {{
        auto assignation = build_ast_test("{assignation}", ale::parser::rule_e::Parse_Assignation);
        REQUIRE(assignation.has_value());
        auto assignation_node = std::move(*assignation);

        const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
        REQUIRE(eval_ass.has_value());
        CHECK(intlib::detail::is_type<void>(*eval_ass));

        """
        )

        variable_value[var] = (True, new_value)

        # Check all variables
        for var2 in vars:
            has_value, which_value = variable_value[var2]
            check = ""
            if has_value:
                check = make_check_valued_variable(
                    var2, is_constant, ale_type, which_value
                )
            else:
                check = make_check_valueless_variable(var2, is_constant, ale_type)

            f.write(check)

        f.write(
        f"""
        }}
        """)

def generate_multi_var_test_case(f, decl_type, vars, ale_type, init_value, assignations):

    declaration = make_declaration_line(decl_type, vars, ale_type, init_value)
    is_constant = decl_type == "const"

    all_assignations = []
    for var, new_value, use_braces in assignations:
        assignation = make_assignation_line(var, new_value, use_braces)
        all_assignations.append(assignation)

    all_assignations_str = " ".join(all_assignations)
    test_case_line = f"{declaration} {all_assignations_str}"

    f.write(f"""{test_title_string(test_case_line)}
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

    """
    )

    write_assignations(vars, ale_type, is_constant, assignations)

    f.write(
    f"""
    }}

    """
    )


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

a_1 = variable("a", [1])
b_9 = variable("b", [9])
a_1_10 = variable("a", [1, 10])

with open("test_001.cpp", "w") as f:
    print_header(f)

    for ale_type, init_value, assign_value1, assign_value2 in test_params:
        generate_single_var_test_case(
            f,
            "let",
            a_1,
            ale_type,
            init_value,
            assign_value1,
            assign_value2,
        )

    for ale_type, init_value, assign_value1, assign_value2 in test_params:
        generate_single_var_test_case(
            f,
            "let",
            a_1_10,
            ale_type,
            init_value,
            assign_value1,
            assign_value2,
        )

    f.write("// " + "-" * 77 + "\n\n")

    for ale_type, init_value, assign_value1, assign_value2 in test_params:
        other_value1 = 2
        other_value2 = 50
        if ale_type[0] == "i":
            other_value1 = -2
            other_value2 = -50

        generate_multi_var_test_case(
            f,
            "let",
            [a_1, b_9],
            ale_type,
            init_value,
            [
                (a_1, assign_value1, True),
                (a_1, assign_value2, False),
                (b_9, other_value1, True),
                (b_9, other_value2, False),
            ],
        )

    f.write("// " + "-" * 77 + "\n\n")

    for ale_type, init_value, assign_value1, assign_value2 in test_params:
        other_value1 = 2
        other_value2 = 50
        if ale_type[0] == "i":
            other_value1 = -2
            other_value2 = -50

        generate_multi_var_test_case(
            f,
            "let",
            [a_1_10, b_9],
            ale_type,
            init_value,
            [
                (a_1_10, assign_value1, True),
                (a_1_10, assign_value2, False),
                (b_9, other_value1, True),
                (b_9, other_value2, False),
            ],
        )

    f.write("MAIN_TESTS;\n")
