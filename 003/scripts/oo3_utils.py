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
        intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);
    """
    )

    variable_pool = variables_values()

    for i, act in enumerate(actions):
        act_str = action_strs[i]

        if isinstance(act, declaration):
            variable_pool.update(act)

            f.write(
                f"""
                auto declaration_{i} = build_ast_test("{act_str}", ale::parser::rule_e::Parse_Declaration);
                REQUIRE(declaration_{i}.has_value());
                
                auto decl_node_{i} = std::move(*declaration_{i});
                const auto eval_decl_{i} = intlib::ast::interpret_node(ctx, decl_node_{i});
                REQUIRE(eval_decl_{i}.has_value());
                
                const auto& result_decl_{i} = *eval_decl_{i};
                REQUIRE_EQ(result_decl_{i}.type, intlib::detail::type_string_cpp<void>);
                REQUIRE_FALSE(result_decl_{i}.value.has_value());

                {make_declaration_check(act)}
            """
            )

        elif isinstance(act, assignation):

            variable_pool.apply_consequences(act.get_consequences())

            f.write(
                f"""
                auto assignation_{i} = build_ast_test("{act_str}", ale::parser::rule_e::Parse_Assignation);
                REQUIRE(assignation_{i}.has_value());
                
                auto assignation_node_{i} = std::move(*assignation_{i});
                const auto eval_ass_{i} = intlib::ast::interpret_node(ctx, assignation_node_{i});
                REQUIRE(eval_ass_{i}.has_value());

                const auto& result_ass_{i} = *eval_ass_{i};
                REQUIRE_EQ(result_ass_{i}.type, intlib::detail::type_string_cpp<void>);
                REQUIRE_FALSE(result_ass_{i}.value.has_value());

                {make_variable_checks_from_consequences(variable_pool)}
            """
            )

    f.write(
        f"""
    }}
    
    """
    )

