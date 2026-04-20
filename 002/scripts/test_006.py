import sys

sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl_type, declarations, ale_type):

    declaration_lines = []
    for decl, _ in declarations:
        lhs = decl.get_lhs()
        rhs = decl.get_rhs()
        declaration_line = make_declaration_line(decl_type, lhs, ale_type, rhs)
        declaration_lines.append(declaration_line)

    all_declaration_lines = " ".join(declaration_lines)
    test_case_line = f"{all_declaration_lines}"

    is_constant = decl_type == "const"

    f.write(
    f"""{test_title_string(test_case_line)}
    {{
        intlib::memory::Memory mem;
        mem.initialize();
        intlib::ast::EvaluationContext ctx{{.memory = mem}};
        CHECK(mem.is_current_scope_global());
    """
    )

    for decl, list_of_values in declarations:
        lhs = decl.get_lhs()
        rhs = decl.get_rhs()
        declaration_line = make_declaration_line(decl_type, lhs, ale_type, rhs)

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

        {make_check_valued_variable(lhs, is_constant, ale_type, list_of_values)}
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
    ([(declaration(sA, seq_p1_to_p10), val_p1_to_p10)], "u64"),
    ([(declaration(sA, seq_p1_to_p10), val_p1_to_p10)], "u32"),
    ([(declaration(sA, seq_p1_to_p10), val_p1_to_p10)], "u16"),
    ([(declaration(sA, seq_p1_to_p10), val_p1_to_p10)], "u8"),
    ([(declaration(sA, seq_m10_to_m1), val_m10_to_m1)], "i64"),
    ([(declaration(sA, seq_m10_to_m1), val_m10_to_m1)], "i32"),
    ([(declaration(sA, seq_m10_to_m1), val_m10_to_m1)], "i16"),
    ([(declaration(sA, seq_m10_to_m1), val_m10_to_m1)], "i8"),
    ([(declaration(sA, seq_p1_to_p10), val_p1_to_p10), (declaration(sD, sA), val_p1_to_p10)], "u64"),
    ([(declaration(sA, seq_p1_to_p10), val_p1_to_p10), (declaration(sD, sA), val_p1_to_p10)], "u32"),
    ([(declaration(sA, seq_p1_to_p10), val_p1_to_p10), (declaration(sD, sA), val_p1_to_p10)], "u16"),
    ([(declaration(sA, seq_p1_to_p10), val_p1_to_p10), (declaration(sD, sA), val_p1_to_p10)], "u8"),
    ([(declaration(sA, seq_m10_to_m1), val_m10_to_m1), (declaration(sD, sA), val_m10_to_m1)], "i64"),
    ([(declaration(sA, seq_m10_to_m1), val_m10_to_m1), (declaration(sD, sA), val_m10_to_m1)], "i32"),
    ([(declaration(sA, seq_m10_to_m1), val_m10_to_m1), (declaration(sD, sA), val_m10_to_m1)], "i16"),
    ([(declaration(sA, seq_m10_to_m1), val_m10_to_m1), (declaration(sD, sA), val_m10_to_m1)], "i8"),
]

with open("test_006.cpp", "w") as f:
    print_header(f)

    for vars, ale_type in test_params:
        generate_test_case(f, "let", vars, ale_type)

    f.write("MAIN_TESTS;\n")
