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

b = variable("b", [])

a_1 = variable("a", [1])
a_2 = variable("a", [2])
a_3 = variable("a", [3])
a_4 = variable("a", [4])
a_5 = variable("a", [5])
sA = sequence(a_1, ",", a_5, [variable("a", [i]) for i in range(1, 6)])
s_half = sequence(a_2, ",", a_4, [variable("a", [i]) for i in range(2, 5)])
braces = [True, True, True, True, True]

with open("test_112.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        actions = [
            declaration("declare", sA, t, None, None),
            declaration("let", b, t, "4", 4),
            assignation(sA, "b", True, {a_1: 4, a_2: 4, a_3: 4, a_4: 4, a_5: 4}),
            assignation(b, "2", True, {b: 2}),
            assignation(s_half, "b", True, {a_2: 2, a_3: 2, a_4: 2}),
        ]
        generate_test_case(f, actions)
        
    for t in all_itypes:
        actions = [
            declaration("declare", sA, t, None, None),
            declaration("let", b, t, "-4", -4),
            assignation(sA, "b", True, {a_1: 4, a_2: -4, a_3: -4, a_4: -4, a_5: -4}),
            assignation(b, "-2", True, {b: -2}),
            assignation(s_half, "b", True, {a_2: -2, a_3: -2, a_4: -2}),
        ]
        generate_test_case(f, actions)

    f.write("MAIN_TESTS;\n")
