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

a = variable("a")
a_1 = variable("a", [1])
a_1_10 = variable("a", [1, 10])

d_1 = variable("d", [1])
d_5 = variable("d", [5])
sD = sequence(d_1, ",", d_5, [variable("d", [i]) for i in range(1, 6)])

b = variable("b")
b_9 = variable("b", [9])

c = variable("c")

all_utypes = ["u64", "u32", "u16", "u8"]
all_itypes = ["i64", "i32", "i16", "i8"]

p10_to_p14 = list(range(10, 15))
m14_to_m10 = list(range(-14, -9))

test_params = [
    declaration("const", [a, b], t, [1, 2], [1, 2]) for t in all_utypes
] + [
    declaration("const", [a, b], t, [-1, -2], [-1, -2]) for t in all_itypes
] + [
    declaration("const", [a, b, c], t, [1, 2, 3], [1, 2, 3]) for t in all_utypes
] + [
    declaration("const", [a, b, c], t, [-1, -2, -3], [-1, -2, -3]) for t in all_itypes
] + [
    declaration("const", [a, b, sD, c], t, [-1, -2, m14_to_m10, -3], [-1, -2, m14_to_m10, -3]) for t in all_itypes
] + [
    declaration("const", [a_1, b_9], t, [1, 2], [1, 2]) for t in all_utypes
] + [
    declaration("const", [a_1, b_9], t, [-2, -1], [-2, -1]) for t in all_itypes
] + [
    declaration("const", [a_1_10, b_9], t, [1, 2], [1, 2]) for t in all_utypes
] + [
    declaration("const", [a_1_10, b_9], t, [-2, -1], [-2, -1]) for t in all_itypes
] + [
    declaration("const", [a, sD, b], t, [1, p10_to_p14, 2], [1, p10_to_p14, 2]) for t in all_utypes
] + [
    declaration("const", [a, sD, b], t, [-1, m14_to_m10, -2], [-1, m14_to_m10, -2]) for t in all_itypes
] + [
    declaration("const", [a, b, sD, c], t, [1, 2, p10_to_p14, 3], [1, 2, p10_to_p14, 3]) for t in all_utypes
] + [
    declaration("const", [a, b, sD, c], t, [-1, -2, m14_to_m10, -3], [-1, -2, m14_to_m10, -3]) for t in all_itypes
]

with open("test_205.cpp", "w") as f:
    print_header(f)

    for decl in test_params:
        generate_test_case(f, decl)

    f.write("MAIN_TESTS;\n")
