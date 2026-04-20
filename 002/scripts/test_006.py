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


a_1 = variable("a", [1])
a_10 = variable("a", [10])
sA = sequence(a_1, ",", a_10, [f'"a_{i}"' for i in range(1, 11)])

d_1 = variable("d", [1])
d_10 = variable("d", [10])
sD = sequence(d_1, ",", d_10, [f'"d_{i}"' for i in range(1, 11)])

seq_p1_to_p10 = sequence(1, ",", 10, [i for i in range(1, 11)])
val_p1_to_p10 = list(range(1, 11))
seq_m10_to_m1 = sequence(-10, ",", -1, [i for i in range(-10, -1)])
val_m10_to_m1 = list(range(-10, 0))

test_params = [
    [declaration("let", sA, "u64", seq_p1_to_p10, val_p1_to_p10)],
    [declaration("let", sA, "u32", seq_p1_to_p10, val_p1_to_p10)],
    [declaration("let", sA, "u16", seq_p1_to_p10, val_p1_to_p10)],
    [declaration("let", sA, "u8", seq_p1_to_p10, val_p1_to_p10)],
    [declaration("let", sA, "i64", seq_m10_to_m1, val_m10_to_m1)],
    [declaration("let", sA, "i32", seq_m10_to_m1, val_m10_to_m1)],
    [declaration("let", sA, "i16", seq_m10_to_m1, val_m10_to_m1)],
    [declaration("let", sA, "i8", seq_m10_to_m1, val_m10_to_m1)],
    [declaration("let", sA, "u64", seq_p1_to_p10, val_p1_to_p10), declaration("let", sD, "u64", sA, val_p1_to_p10)],
    [declaration("let", sA, "u32", seq_p1_to_p10, val_p1_to_p10), declaration("let", sD, "u32", sA, val_p1_to_p10)],
    [declaration("let", sA, "u16", seq_p1_to_p10, val_p1_to_p10), declaration("let", sD, "u16", sA, val_p1_to_p10)],
    [declaration("let", sA, "u8", seq_p1_to_p10, val_p1_to_p10), declaration("let", sD, "u8", sA, val_p1_to_p10)],
    [declaration("let", sA, "i64", seq_m10_to_m1, val_m10_to_m1), declaration("let", sD, "i64", sA, val_m10_to_m1)],
    [declaration("let", sA, "i32", seq_m10_to_m1, val_m10_to_m1), declaration("let", sD, "i32", sA, val_m10_to_m1)],
    [declaration("let", sA, "i16", seq_m10_to_m1, val_m10_to_m1), declaration("let", sD, "i16", sA, val_m10_to_m1)],
    [declaration("let", sA, "i8", seq_m10_to_m1, val_m10_to_m1), declaration("let", sD, "i8", sA, val_m10_to_m1)]
]

with open("test_006.cpp", "w") as f:
    print_header(f)

    for decl in test_params:
        generate_test_case(f, decl)

    f.write("MAIN_TESTS;\n")
