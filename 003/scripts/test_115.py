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

a = variable("a", [])
b = variable("b", [])
c_1 = variable("c", [1])
c_5 = variable("c", [5])

d_1 = variable("d", [1])
d_2 = variable("d", [2])
d_3 = variable("d", [3])
d_4 = variable("d", [4])
d_5 = variable("d", [5])
sD = sequence(d_1, ",", d_5, [variable("d", [i]) for i in range(1, 6)])
braces5 = [True, True, True, True, True]

k_1 = variable("k", [1])
k_2 = variable("k", [2])
k_3 = variable("k", [3])
k_4 = variable("k", [4])
sK = sequence(k_1, ",", k_4, [variable("k", [i]) for i in range(1, 5)])
braces4 = [True, True, True, True]

with open("test_115.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        actions = [
            declaration("declare", [a, sD], t, None, None),
            declaration("let", b, t, "4", 4),
            assignation([sD, a], b, braces5 + [False], {a: 4, d_1: 4, d_2: 4, d_3: 4, d_4: 4, d_5: 4}),
            assignation(b, "3", [True], {b: 3}),
            assignation([a, sD], b, [False] + braces5, {a: 3, d_1: 3, d_2: 3, d_3: 3, d_4: 3, d_5: 3}),
        ]
        generate_test_case(f, actions)
        
    for t in all_itypes:
        actions = [
            declaration("declare", [a, sD], t, None, None),
            declaration("let", b, t, "-4", -4),
            assignation([sD, a], b, braces5 + [False], {a: -4, d_1: -4, d_2: -4, d_3: -4, d_4: -4, d_5: -4}),
            assignation(b, "-3", [True], {b: -3}),
            assignation([a, sD], b, [True] + braces5, {a: -3, d_1: -3, d_2: -3, d_3: -3, d_4: -3, d_5: -3}),
        ]
        generate_test_case(f, actions)
        
    for t in all_utypes:
        actions = [
            declaration("declare", [c_1, sD, c_5], t, None, None),
            declaration("let", b, t, "20", 20),
            assignation([c_1, sD, c_5], "b", [True] + braces5 + [True], {c_1: 20, c_5: 20, d_1: 20, d_2: 20, d_3: 20, d_4: 20, d_5: 20}),
            assignation(b, "30", True, {b: 30}),
            assignation([sD, c_1, c_5], "b", braces5 + [False, True], {c_1: 30, c_5: 30, d_1: 30, d_2: 30, d_3: 30, d_4: 30, d_5: 30}),
        ]
        generate_test_case(f, actions)
        
    for t in all_itypes:
        actions = [
            declaration("declare", [c_1, sD, c_5], t, None, None),
            declaration("let", b, t, "-20", -20),
            assignation([c_1, sD, c_5], "b", [True] + braces5 + [True], {c_1: -20, c_5: -20, d_1: -20, d_2: -20, d_3: -20, d_4: -20, d_5: -20}),
            assignation(b, "-30", True, {b: -30}),
            assignation([sD, c_1, c_5], "b", braces5 + [False, True], {c_1: -30, c_5: -30, d_1: -30, d_2: -30, d_3: -30, d_4: -30, d_5: -30}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
