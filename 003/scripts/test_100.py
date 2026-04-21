import sys

sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl, assig):
    a = variable("a")

    declaration = make_declaration_line(decl)
    assignation = make_assignation_line(assig)

    variable_pool = variables_values()
    variable_pool.update(decl)

    test_case_line = f"{declaration} {assignation}"
    f.write(
        f"""{test_title_string(test_case_line)}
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

        {make_declaration_check(decl)}
    """
    )

    variable_pool.apply_consequences(assig.get_consequences())

    f.write(
        f"""
        auto assignation = build_ast_test("{assignation}", ale::parser::rule_e::Parse_Assignation);
        REQUIRE(assignation.has_value());
        auto assignation_node = std::move(*assignation);

        const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
        CHECK(eval_ass.has_value());
        CHECK(intlib::detail::is_type<void>(*eval_ass));

        {make_variable_checks_from_consequences(variable_pool)}
    }}
    
    """
    )


################################################################################


with open("test_100.cpp", "w") as f:
    print_header(f)

    for t in all_utypes:
        a = variable("a", [])
        decl = declaration("declare", a, t, None, None)
        assig = assignation(a, "4", True, {a: 4})
        generate_test_case(f, decl, assig)

    for t in all_itypes:
        a = variable("a", [])
        decl = declaration("declare", a, t, None, None)
        assig = assignation(a, "-4", True, {a: -4})
        generate_test_case(f, decl, assig)

    f.write("MAIN_TESTS;\n")
