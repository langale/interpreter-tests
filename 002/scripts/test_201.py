import sys

sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl):
    test_case_line = make_declaration_line(decl)

    test_case = f"""{test_title_string(test_case_line)}
    {{
        auto res = build_ast_test("{test_case_line}", ale::parser::rule_e::Parse_Declaration);
        REQUIRE(res.has_value());

        auto n = std::move(*res);
        intlib::memory::Memory mem;
        mem.initialize();
        intlib::ast::EvaluationContext ctx{{.memory = mem}};

        const auto eval = intlib::ast::interpret_node(ctx, n);
        REQUIRE(eval.has_value());

        CHECK(intlib::detail::is_type<void>(*eval));

        CHECK(mem.is_current_scope_global());

        {make_declaration_check(decl)}
    }}

    """

    f.write(test_case)


################################################################################


with open("test_201.cpp", "w") as f:
    print_header(f)

    a_1 = variable("a", [1])
    test_params = [
        declaration("const", a_1, "u64", "5", 5),
        declaration("const", a_1, "u32", "5", 5),
        declaration("const", a_1, "u16", "5", 5),
        declaration("const", a_1, "u8", "5", 5),
        declaration("const", a_1, "i64", "-5", -5),
        declaration("const", a_1, "i32", "-5", -5),
        declaration("const", a_1, "i16", "-5", -5),
        declaration("const", a_1, "i8", "-5", -5),
    ]

    for decl in test_params:
        generate_test_case(f, decl)

    a_1_2 = variable("a", [1, 2])
    test_params = [
        declaration("const", a_1_2, "u64", "5", 5),
        declaration("const", a_1_2, "u32", "5", 5),
        declaration("const", a_1_2, "u16", "5", 5),
        declaration("const", a_1_2, "u8", "5", 5),
        declaration("const", a_1_2, "i64", "-5", -5),
        declaration("const", a_1_2, "i32", "-5", -5),
        declaration("const", a_1_2, "i16", "-5", -5),
        declaration("const", a_1_2, "i8", "-5", -5),
    ]

    for decl in test_params:
        generate_test_case(f, decl)

    f.write("MAIN_TESTS;\n")
