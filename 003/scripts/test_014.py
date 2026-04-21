import sys

sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, actions):

    action_strs = []
    test_case_line = ""
    for a in actions:
        line = ""
        if isinstance(a, declaration):
            line = make_declaration_line(a)
            action_strs.append(line)
        elif isinstance(a, assignation):
            line = make_assignation_line(a)
            action_strs.append(line)

    test_case_line = " ".join(action_strs)

    f.write(
        f"""{test_title_string(test_case_line)}
    {{
        intlib_9::memory::Memory mem;
        mem.initialize();
        CHECK(mem.is_current_scope_global());
        intlib_9::ast::EvaluationContext ctx{{.memory = mem}};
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

                const auto eval_decl = intlib_9::ast::interpret_node(ctx, decl_node);
                CHECK(eval_decl.has_value());
                CHECK(intlib_9::detail::is_type<void>(*eval_decl));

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

                const auto eval_ass = intlib_9::ast::interpret_node(ctx, assignation_node);
                REQUIRE(eval_ass.has_value());
                CHECK(intlib_9::detail::is_type<void>(*eval_ass));

                {make_variable_checks_from_consequences(variable_pool)}
            }}
            """
            )

    f.write(
        f"""
    }}
    
    """
    )


################################################################################

a_6 = variable("a", [6])
b_9 = variable("b", [9])
c_1 = variable("c", [1])
c_5 = variable("c", [5])

with open("test_014.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        actions = [
            declaration("let", [a_6, b_9], t, "5", 5),
            declaration("let", c_1, t, "4", 4),
            assignation([a_6, b_9], c_1, [True, True], {a_6: 4, b_9: 4}),
        ]
        generate_test_case(f, actions)

    for t in all_itypes:
        actions = [
            declaration("let", [a_6, b_9], t, "-5", -5),
            declaration("let", c_1, t, "-4", -4),
            assignation([a_6, b_9], c_1, [True, True], {a_6: -4, b_9: -4}),
        ]
        generate_test_case(f, actions)

    for t in all_utypes:
        actions = [
            declaration("let", [a_6, b_9], t, "5", 5),
            declaration("let", c_1, t, "4", 4),
            assignation([a_6, b_9], c_1, [True, True],  {a_6: 4, b_9: 4}),
            assignation(a_6,        "3", True,          {a_6: 3}),
            assignation([c_1, b_9], a_6, [False, True], {b_9: 3, c_1: 3}),
            assignation(b_9,        "2", False,         {b_9: 2}),
            assignation([a_6, c_1], b_9, [False, True], {b_9: 2, c_1: 2}),
        ]
        generate_test_case(f, actions)
    
    for t in all_itypes:
        actions = [
            declaration("let", [a_6, b_9], t, "-5", -5),
            declaration("let", c_1, t, "-4", -4),
            assignation([a_6, b_9], c_1,  [True, True],  {a_6: -4, b_9: -4}),
            assignation(a_6,        "-3", True,          {a_6: -3}),
            assignation([c_1, b_9], a_6,  [False, True], {b_9: -3, c_1: -3}),
            assignation(b_9,        "-2", False,         {b_9: -2}),
            assignation([a_6, c_1], b_9,  [False, True], {b_9: -2, c_1: -2}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
