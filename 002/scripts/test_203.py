import sys

sys.path.append("../..")

from gen_utils.utils import *


def generate_multi_variable_test_case(f, decl):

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


a = variable("a")
a_1 = variable("a", [1])
a_1_10 = variable("a", [1, 10])

b = variable("b")
b_9 = variable("b", [9])

c = variable("c")

test_params = [
    declaration("const", [a, b], "u64", "5", 5),
    declaration("const", [a, b], "u32", "5", 5),
    declaration("const", [a, b], "u16", "5", 5),
    declaration("const", [a, b], "u8", "5", 5),
    declaration("const", [a, b, c], "u64", "5", 5),
    declaration("const", [a, b, c], "u32", "5", 5),
    declaration("const", [a, b, c], "u16", "5", 5),
    declaration("const", [a, b, c], "u8", "5", 5),
    declaration("const", [a, b], "i64", "-5", -5),
    declaration("const", [a, b], "i32", "-5", -5),
    declaration("const", [a, b], "i16", "-5", -5),
    declaration("const", [a, b], "i8", "-5", -5),
    declaration("const", [a, b, c], "i64", "-5", -5),
    declaration("const", [a, b, c], "i32", "-5", -5),
    declaration("const", [a, b, c], "i16", "-5", -5),
    declaration("const", [a, b, c], "i8", "-5", -5),
    declaration("const", [a_1, b_9], "u64", "5", 5),
    declaration("const", [a_1, b_9], "u32", "5", 5),
    declaration("const", [a_1, b_9], "u16", "5", 5),
    declaration("const", [a_1, b_9], "u8", "5", 5),
    declaration("const", [a_1, b_9], "i64", "-5", -5),
    declaration("const", [a_1, b_9], "i32", "-5", -5),
    declaration("const", [a_1, b_9], "i16", "-5", -5),
    declaration("const", [a_1, b_9], "i8", "-5", -5),
    declaration("const", [a_1_10, b_9], "u64", "5", 5),
    declaration("const", [a_1_10, b_9], "u32", "5", 5),
    declaration("const", [a_1_10, b_9], "u16", "5", 5),
    declaration("const", [a_1_10, b_9], "u8", "5", 5),
    declaration("const", [a_1_10, b_9], "i64", "-5", -5),
    declaration("const", [a_1_10, b_9], "i32", "-5", -5),
    declaration("const", [a_1_10, b_9], "i16", "-5", -5),
    declaration("const", [a_1_10, b_9], "i8", "-5", -5),
]

with open("test_203.cpp", "w") as f:
    print_header(f)

    for decl in test_params:
        generate_multi_variable_test_case(f, decl)

    f.write("MAIN_TESTS;\n")
