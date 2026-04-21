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
sD = sequence(d_1, ",", d_4, [variable("d", [i]) for i in range(1, 5)])
braces4 = [True, True, True, True]

k_1 = variable("k", [1])
k_2 = variable("k", [2])
k_3 = variable("k", [3])
sK = sequence(k_1, ",", k_3, [variable("k", [i]) for i in range(1, 4)])
braces3 = [True, True, True]

with open("test_135.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        actions = [
            declaration("declare", [sD, a, b], t, None, None),
            assignation(a, "5", True, {a: 5}),
            assignation(b, "6", True, {b: 6}),
            assignation([sD, b], "10, a, 11, 12, 13", braces4 + [False], {d_1: 10, d_2: 5, d_3: 11, d_4: 12, b: 13}),
            assignation([a, sD], "20, 21, b, 22, 23", braces4 + [False], {a: 20, d_1: 21, d_2: 22, d_3: 23, d_4: 24}),
        ]
        generate_test_case(f, actions)
    
    for t in all_itypes:
        actions = [
            declaration("declare", [sD, a, b], t, None, None),
            assignation(a, "-5", True, {a: -5}),
            assignation(b, "-6", True, {b: -6}),
            assignation([sD, b], "-10, a, -11, -12, -13", braces4 + [False], {d_1: -10, d_2: -5, d_3: -11, d_4: -12, b: -13}),
            assignation([a, sD], "-20, -21, b, -22, -23", braces4 + [False], {a: -20, d_1: -20, d_2: -21, d_3: -22, d_4: -23}),
        ]
        generate_test_case(f, actions)
    
    for t in all_utypes:
        actions = [
            declaration("declare", [sD, c_1, k_3], t, None, None),
            assignation(k_3, "5", True, {k_3: 5}),
            assignation(c_1, "6", True, {c_1: 6}),
            assignation([sD, k_3], "10, c_1, 11, 12, 13", braces4 + [False], {d_1: 10, d_2: 5, d_3: 11, d_4: 12, k_3: 13}),
            assignation([c_1, sD], "20, 21, k_3, 22, 23", braces4 + [False], {c_1: 20, d_1: 21, d_2: 22, d_3: 23, d_4: 24}),
        ]
        generate_test_case(f, actions)
    
    for t in all_itypes:
        actions = [
            declaration("declare", [sD, c_1, k_3], t, None, None),
            assignation(k_3, "-5", True, {k_3: -5}),
            assignation(c_1, "-6", True, {c_1: -6}),
            assignation([sD, k_3], "-10, c_1, -11, -12, -13", braces4 + [False], {d_1: -10, d_2: -5, d_3: -11, d_4: -12, k_3: -13}),
            assignation([c_1, sD], "-20, -21, k_3, -22, -23", braces4 + [False], {c_1: -20, d_1: -20, d_2: -21, d_3: -22, d_4: -23}),
        ]
        generate_test_case(f, actions)
    
    f.write("MAIN_TESTS;\n")
