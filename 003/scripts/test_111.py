import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, actions):

    action_strs = []
    test_case_line = ""
    for a_6 in actions:
        line = ""
        if isinstance(a_6, declaration):
            line = make_declaration_line(a_6)
            action_strs.append(line)
        elif isinstance(a_6, assignation):
            line = make_assignation_line(a_6)
            action_strs.append(line)
        
    test_case_line = " ".join(action_strs)

    f.write(f"""{test_title_string(test_case_line)}
    {{
        intlib::memory::Memory mem;
        mem.initialize();
        CHECK(mem.is_current_scope_global());
        intlib::ast::EvaluationContext ctx{{.memory = mem}};
    """
    )

    variable_pool = variables_values()

    for i, act in enumerate(actions):
        act_str = action_strs[i]

        if isinstance(act, declaration):
            variable_pool.update(act)

            f.write(
            f"""
            {{
                auto declaration = build_ast_test("{act_str}", ale::parser::rule_e::Parse_Declaration);
                REQUIRE(declaration.has_value());
                auto decl_node = std::move(*declaration);

                const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
                CHECK(eval_decl.has_value());
                CHECK(intlib::detail::is_type<void>(*eval_decl));

                {make_declaration_check(act)}
            }}
            """
            )

        elif isinstance(act, assignation):

            variable_pool.apply_consequences(act.get_consequences())

            f.write(
            f"""
            {{
                auto assignation = build_ast_test("{act_str}", ale::parser::rule_e::Parse_Assignation);
                REQUIRE(assignation.has_value());
                auto assignation_node = std::move(*assignation);

                const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
                REQUIRE(eval_ass.has_value());
                CHECK(intlib::detail::is_type<void>(*eval_ass));

                {make_variable_checks_from_consequences(variable_pool)}
            }}
            """
            )

    f.write(
    f"""
    }}
    
    """)


################################################################################

k = variable("k", [])
a_6 = variable("a_6", [6])
b_9 = variable("b_9", [9])
c_4 = variable("c_4", [4])
d_1 = variable("d", [1])

with open("test_111.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        generate_test_case(f, [
            declaration("declare", a_6, t, None, None),
            declaration("let", k, t, "4", 4),
            assignation(a_6, k, True, {a_6: 4})
        ]
        )
        
        generate_test_case(f, [
            declaration("declare", a_6, t, None, None),
            declaration("let", d_1, t, "4", 4),
            assignation(a_6, d_1, True, {a_6: 4})
        ]
        )

    for t in all_itypes:
        generate_test_case(f, [
            declaration("declare", a_6, t, None, None),
            declaration("let", k, t, "-4", -4),
            assignation(a_6, k, True, {a_6: -4})
        ]
        )
        
        generate_test_case(f, [
            declaration("declare", a_6, t, None, None),
            declaration("let", d_1, t, "-4", -4),
            assignation(a_6, d_1, True, {a_6: -4})
        ]
        )

    f.write("MAIN_TESTS;\n")
