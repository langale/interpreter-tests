import sys

sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, declarations):

    declaration_lines = []
    for decl in declarations:
        declaration_line = make_declaration_line(decl)
        declaration_lines.append(declaration_line)

    all_declaration_lines = " ".join(declaration_lines)
    test_case_line = f"{all_declaration_lines}"

    f.write(
    f"""{test_title_string(test_case_line)}
    {{
        intlib::memory::Memory mem;
        mem.initialize();
        intlib::ast::EvaluationContext ctx{{.memory = mem}};
        CHECK(mem.is_current_scope_global());
    """
    )

    for decl in declarations:
        declaration_line = make_declaration_line(decl)

        f.write(
        f"""
        {{
        auto res = build_ast_test("{declaration_line}", ale::parser::rule_e::Parse_Declaration);
        REQUIRE(res.has_value());

        auto n = std::move(*res);
        const auto eval = intlib::ast::interpret_node(ctx, n);
        REQUIRE(eval.has_value());
        CHECK(intlib::detail::is_type<void>(*eval));
        }}

        {make_declaration_check(decl)}
        """
        )



    f.write(
    f"""
    }}
    
    """
    )


################################################################################

z = variable("z", [])
z_5 = variable("z", [5])

a_1 = variable("a", [1])
a_3 = variable("a", [3])
sA = sequence(a_1, ",", a_3, [variable("a", [i]) for i in range(1, 4)])

b_1 = variable("b", [1])
b_7 = variable("b", [7])
sB = sequence(b_1, ",", b_7, [variable("b", [i]) for i in range(1, 8)])

d_1 = variable("d", [1])
d_4 = variable("d", [4])
sD = sequence(d_1, ",", d_4, [variable("d", [i]) for i in range(1, 5)])

val_p1_to_p3 = list(range(1, 4))
seq_p1_to_p3 = sequence(1, ",", 3, val_p1_to_p3)
val_m3_to_m1 = list(range(-3, 0))
seq_m3_to_m1 = sequence(-3, ",", -1, val_m3_to_m1)

val_p1_to_p4 = list(range(1, 5))
seq_p1_to_p4 = sequence(1, ",", 4, val_p1_to_p4)
val_m4_to_m1 = list(range(-4, 0))
seq_m4_to_m1 = sequence(-4, ",", -1, val_m4_to_m1)

all_utypes = ["u64", "u32", "u16", "u8"]
all_itypes = ["i64", "i32", "i16", "i8"]

test_params = [
    [declaration("const", [z, sA], t, [5, seq_p1_to_p3], [5, val_p1_to_p3])] for t in all_utypes
] + [
    [declaration("const", [z, sA], t, [-5, seq_m3_to_m1], [-5, val_m3_to_m1])] for t in all_itypes
] + [
    [declaration("const", [z, sA], t, [seq_p1_to_p3, 5], [val_p1_to_p3, 5])] for t in all_utypes
] + [
    [declaration("const", [z, sA], t, [seq_m3_to_m1, -5], [val_m3_to_m1, -5])] for t in all_itypes
] + [
    [declaration("const", [sA, z], t, [seq_p1_to_p3, 5], [val_p1_to_p3, 5])] for t in all_utypes
] + [
    [declaration("const", [sA, z], t, [seq_m3_to_m1, -5], [val_m3_to_m1, 5])] for t in all_itypes
] + [
    [declaration("const", [sA, z], t, [5, seq_p1_to_p3], [5, val_p1_to_p3])] for t in all_utypes
] + [
    [declaration("const", [sA, z], t, [-5, seq_m3_to_m1], [-5, val_m3_to_m1])] for t in all_itypes
] + [
    [declaration("const", [z, sA, z_5], t, [1, seq_p1_to_p3, 5], [1, val_p1_to_p3, 5])] for t in all_utypes
] + [
    [declaration("const", [z, sA, z_5], t, [-1, seq_m3_to_m1, -5], [-1, val_m3_to_m1, -5])] for t in all_itypes
] + [
    [declaration("const", [z, sA, z_5, sD], t, [1, seq_p1_to_p3, 5, seq_p1_to_p4], [1, val_p1_to_p3, 5, val_p1_to_p4])] for t in all_utypes
] + [
    [declaration("const", [z, sA, z_5, sD], t, [-1, seq_m3_to_m1, -5, seq_m4_to_m1], [-1, val_m3_to_m1, -5, val_m4_to_m1])] for t in all_itypes
] + [
    [declaration("const", [z, sA, z_5], t, [seq_p1_to_p3, 1, 5], [val_p1_to_p3, 1, 5])] for t in all_utypes
] + [
    [declaration("const", [z, sA, z_5], t, [seq_m3_to_m1, -1, -5], [val_m3_to_m1, -1, -5])] for t in all_itypes
] + [
    [declaration("const", [z, sA, z_5, sD], t, [seq_p1_to_p3, 1, 5, seq_p1_to_p4], [val_p1_to_p3, 1, 5, val_p1_to_p4])] for t in all_utypes
] + [
    [declaration("const", [z, sA, z_5, sD], t, [seq_m3_to_m1, 1, -5, seq_m4_to_m1], [val_m3_to_m1, 1, -5, val_m4_to_m1])] for t in all_itypes
] + [
    [declaration("const", sA, t, seq_p1_to_p3, val_p1_to_p3), declaration("const", sB, t, [sA, seq_p1_to_p4], [val_p1_to_p3, val_p1_to_p4])] for t in all_utypes
] + [
    [declaration("const", sA, t, seq_m3_to_m1, val_m3_to_m1), declaration("const", sB, t, [sA, seq_m4_to_m1], [val_m3_to_m1, val_m4_to_m1])] for t in all_itypes
]


with open("test_207.cpp", "w") as f:
    print_header(f)

    for decl in test_params:
        generate_test_case(f, decl)

    f.write("MAIN_TESTS;\n")
