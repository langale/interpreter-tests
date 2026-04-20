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

a_1 = variable("a", [1])
a_10 = variable("a", [10])
s = sequence(a_1, ",", a_10, [variable("a", [i]) for i in range(1, 11)])

test_params = [
    declaration("declare", s, "u64", None, None),
    declaration("declare", s, "u32", None, None),
    declaration("declare", s, "u16", None, None),
    declaration("declare", s, "u8", None, None),
    declaration("declare", s, "i64", None, None),
    declaration("declare", s, "i32", None, None),
    declaration("declare", s, "i16", None, None),
    declaration("declare", s, "i8", None, None),
]

with open("test_102.cpp", "w") as f:
    print_header(f)

    for decl in test_params:
        generate_test_case(f, decl)

    f.write("MAIN_TESTS;\n")
