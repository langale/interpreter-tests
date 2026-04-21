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
    
    """
    )


################################################################################

a_1 = variable("a", [1])
b_9 = variable("b", [9])
a_1_10 = variable("a", [1, 10])

braces_combinations = [(True, True), (True, False), (False, True), (False, False)]

with open("test_101.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        generate_test_case(
            f,
            [
                declaration("declare", a_1, t, None, None),
                assignation(a_1, "4", True, {a_1: 4}),
                assignation(a_1, "3", False, {a_1: 3}),
            ],
        )

    for t in all_itypes:
        generate_test_case(
            f,
            [
                declaration("declare", a_1, t, None, None),
                assignation(a_1, "-4", True, {a_1: -4}),
                assignation(a_1, "-3", False, {a_1: -3}),
            ],
        )

    for t in all_utypes:
        generate_test_case(
            f,
            [
                declaration("declare", a_1_10, t, None, None),
                assignation(a_1_10, "4", True, {a_1_10: 4}),
                assignation(a_1_10, "3", False, {a_1_10: 3}),
            ],
        )

    for t in all_itypes:
        generate_test_case(
            f,
            [
                declaration("declare", a_1_10, t, None, None),
                assignation(a_1_10, "-4", True, {a_1_10: -4}),
                assignation(a_1_10, "-3", False, {a_1_10: -3}),
            ],
        )

    for t in all_utypes:
        generate_test_case(
            f,
            [
                declaration("declare", [a_1, b_9], t, None, None),
                assignation(a_1, "4", True, {a_1: 4}),
                assignation(a_1, "3", False, {a_1: 3}),
                assignation(b_9, "2", True, {b_9: 2}),
                assignation(b_9, "50", False, {b_9: 50}),
            ],
        )

    for t in all_itypes:
        generate_test_case(
            f,
            [
                declaration("declare", [a_1, b_9], t, None, None),
                assignation(a_1, "-4", True, {a_1: -4}),
                assignation(a_1, "-3", False, {a_1: -3}),
                assignation(b_9, "-2", True, {b_9: -2}),
                assignation(b_9, "-50", False, {b_9: -50}),
            ],
        )

    for t in all_utypes:
        generate_test_case(
            f,
            [
                declaration("declare", [a_1_10, b_9], t, None, None),
                assignation(a_1_10, "4", True, {a_1_10: 4}),
                assignation(a_1_10, "3", False, {a_1_10: 3}),
                assignation(b_9, "2", True, {b_9: 2}),
                assignation(b_9, "50", False, {b_9: 50}),
            ],
        )

    for t in all_itypes:
        generate_test_case(
            f,
            [
                declaration("declare", [a_1_10, b_9], t, None, None),
                assignation(a_1_10, "-4", True, {a_1_10: -4}),
                assignation(a_1_10, "-3", False, {a_1_10: -3}),
                assignation(b_9, "-2", True, {b_9: -2}),
                assignation(b_9, "-50", False, {b_9: -50}),
            ],
        )

    f.write("MAIN_TESTS;\n")
