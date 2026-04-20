import sys

sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl_type, vars_plus_values, ale_type):

    vars = [vars_plus_values[i][0] for i in range(0, len(vars_plus_values))]
    init_values = [vars_plus_values[i][1] for i in range(0, len(vars_plus_values))]

    declaration = make_declaration_line(decl_type, vars, ale_type, init_values)
    test_case_line = f"{declaration}"

    is_constant = decl_type == "const"

    check_statements = ""
    for var, value in zip(vars, init_values):
        check_statements += make_check_valued_variable(
            var, is_constant, ale_type, value
        )

    test_case = f"""{test_title_string(test_case_line)}
    {{
        auto res = build_ast_test("{declaration}", ale::parser::rule_e::Parse_Declaration);
        REQUIRE(res.has_value());

        auto n = std::move(*res);
        intlib::memory::Memory mem;
        mem.initialize();
        intlib::ast::EvaluationContext ctx{{.memory = mem}};

        const auto eval = intlib::ast::interpret_node(ctx, n);
        REQUIRE(eval.has_value());

        CHECK(intlib::detail::is_type<void>(*eval));

        CHECK(mem.is_current_scope_global());

        {check_statements}
    }}

    """

    f.write(test_case)


################################################################################


a = variable("a")
a_1 = variable("a", [1])
a_1_10 = variable("a", [1, 10])

d_1 = variable("d", [1])
d_5 = variable("d", [5])
sD = sequence(d_1, ",", d_5, [f'"d_{i}"' for i in range(1, 6)])

b = variable("b")
b_9 = variable("b", [9])

c = variable("c")

test_params = [
    ([(a, "1"), (b, "2")], "u64"),
    ([(a, "1"), (b, "2")], "u32"),
    ([(a, "1"), (b, "2")], "u16"),
    ([(a, "1"), (b, "2")], "u8"),
    ([(a, "1"), (sD, "10,11,12,13,14"), (b, "2")], "u64"),
    ([(a, "1"), (sD, "10,11,12,13,14"), (b, "2")], "u32"),
    ([(a, "1"), (sD, "10,11,12,13,14"), (b, "2")], "u16"),
    ([(a, "1"), (sD, "10,11,12,13,14"), (b, "2")], "u8"),
    ([(a, "1"), (b, "2"), (c, "3")], "u64"),
    ([(a, "1"), (b, "2"), (c, "3")], "u32"),
    ([(a, "1"), (b, "2"), (c, "3")], "u16"),
    ([(a, "1"), (b, "2"), (c, "3")], "u8"),
    ([(a, "1"), (b, "2"), (sD, "10,11,12,13,14"), (c, "3")], "u64"),
    ([(a, "1"), (b, "2"), (sD, "10,11,12,13,14"), (c, "3")], "u32"),
    ([(a, "1"), (b, "2"), (sD, "10,11,12,13,14"), (c, "3")], "u16"),
    ([(a, "1"), (b, "2"), (sD, "10,11,12,13,14"), (c, "3")], "u8"),
    ([(a, "-1"), (b, "-2")], "i64"),
    ([(a, "-1"), (b, "-2")], "i32"),
    ([(a, "-1"), (b, "-2")], "i16"),
    ([(a, "-1"), (b, "-2")], "i8"),
    ([(a, "-1"), (sD, "-14,-13,-12,-11,-10"), (b, "-3")], "i64"),
    ([(a, "-1"), (sD, "-14,-13,-12,-11,-10"), (b, "-3")], "i32"),
    ([(a, "-1"), (sD, "-14,-13,-12,-11,-10"), (b, "-3")], "i16"),
    ([(a, "-1"), (sD, "-14,-13,-12,-11,-10"), (b, "-3")], "i8"),
    ([(a, "-1"), (b, "-2"), (c, "-3")], "i64"),
    ([(a, "-1"), (b, "-2"), (c, "-3")], "i32"),
    ([(a, "-1"), (b, "-2"), (c, "-3")], "i16"),
    ([(a, "-1"), (b, "-2"), (c, "-3")], "i8"),
    ([(a, "-1"), (sD, "-10,-11,-12,-13,-14"), (b, "-2"), (c, "-3")], "i64"),
    ([(a, "-1"), (sD, "-10,-11,-12,-13,-14"), (b, "-2"), (c, "-3")], "i32"),
    ([(a, "-1"), (sD, "-10,-11,-12,-13,-14"), (b, "-2"), (c, "-3")], "i16"),
    ([(a, "-1"), (sD, "-10,-11,-12,-13,-14"), (b, "-2"), (c, "-3")], "i8"),
    ([(a_1, "1"), (b_9, "2")], "u64"),
    ([(a_1, "1"), (b_9, "2")], "u32"),
    ([(a_1, "1"), (b_9, "2")], "u16"),
    ([(a_1, "1"), (b_9, "2")], "u8"),
    ([(a_1, "-2"), (b_9, "-1")], "i64"),
    ([(a_1, "-2"), (b_9, "-1")], "i32"),
    ([(a_1, "-2"), (b_9, "-1")], "i16"),
    ([(a_1, "-2"), (b_9, "-1")], "i8"),
    ([(a_1_10, "1"), (b_9, "2")], "u64"),
    ([(a_1_10, "1"), (b_9, "2")], "u32"),
    ([(a_1_10, "1"), (b_9, "2")], "u16"),
    ([(a_1_10, "1"), (b_9, "2")], "u8"),
    ([(a_1_10, "-2"), (b_9, "-1")], "i64"),
    ([(a_1_10, "-2"), (b_9, "-1")], "i32"),
    ([(a_1_10, "-2"), (b_9, "-1")], "i16"),
    ([(a_1_10, "-2"), (b_9, "-1")], "i8"),
]

with open("test_205.cpp", "w") as f:
    print_header(f)

    for vars, ale_type in test_params:
        generate_test_case(f, "const", vars, ale_type)

    f.write("MAIN_TESTS;\n")
