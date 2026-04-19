import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, type_name, cpp_type, init_a, init_b, assign_value, a_subscript, b_subscript, a_subscript_use, b_subscript_use):
    a_decl = f"a_{{{a_subscript}}}"
    b_decl = f"b_{{{b_subscript}}}"
    a_use = f"a_{{{a_subscript}}}" if a_subscript_use else "a_1"
    b_use = f"b_{{{b_subscript}}}" if b_subscript_use else "b_1"
    a_var = "a_1"
    b_var = "b_1"

    test_case_line = f"let {a_decl}: {type_name} = {init_a}; let {b_decl}: {type_name} = {init_b}; {a_use}, {b_use} = {assign_value};"

    test_case = f"""{test_title_string(test_case_line)}
    {{
        intlib::memory::Memory mem;
        mem.initialize();
        CHECK(mem.is_current_scope_global());
        intlib::ast::EvaluationContext ctx{{.memory = mem}};

        {{
            auto declaration = build_ast_test("let {a_decl}: {type_name} = {init_a};", ale::parser::rule_e::Parse_Declaration);
            REQUIRE(declaration.has_value());
            auto declaration_node = std::move(*declaration);

            const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
            CHECK(eval_declaration.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_declaration));
        }}

        {{
            auto declaration = build_ast_test("let {b_decl}: {type_name} = {init_b};", ale::parser::rule_e::Parse_Declaration);
            REQUIRE(declaration.has_value());
            auto declaration_node = std::move(*declaration);

            const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
            CHECK(eval_declaration.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_declaration));
        }}

        CHECK_VALUED_VARIABLE("{a_var}", false, "{type_name}", {cpp_type}, {init_a});
        CHECK_VALUED_VARIABLE("{b_var}", false, "{type_name}", {cpp_type}, {init_b});

        {{
            auto assignation = build_ast_test("{a_use}, {b_use} = {assign_value};", ale::parser::rule_e::Parse_Assignation);
            REQUIRE(assignation.has_value());
            auto assignation_node = std::move(*assignation);

            const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
            CHECK(eval_ass_a.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_ass_a));

            CHECK_VALUED_VARIABLE("{a_var}", false, "{type_name}", {cpp_type}, {assign_value});
            CHECK_VALUED_VARIABLE("{b_var}", false, "{type_name}", {cpp_type}, {assign_value});
        }}
    }}

    """

    f.write(test_case)

def write_test_file(output_file, types, subscript_variations):

    with open(output_file, "w") as f:
        print_header(f)

        f.write("#include <intlib/detail/any_type.hpp>\n")
        f.write('#include "lib/utils.hpp"\n')
        f.write("\n")

        for type_name, cpp_type, init_a, init_b, assign_value in types:
            for a_decl, b_decl, a_use, b_use in subscript_variations:
                generate_test_case(
                    f,
                    type_name,
                    cpp_type,
                    init_a,
                    init_b,
                    assign_value,
                    a_decl,
                    b_decl,
                    a_use,
                    b_use,
                )

        f.write("MAIN_TESTS;\n")


################################################################################

types = [
    ("u64", "uint64_t", "5", "6", "3"),
    ("u32", "uint32_t", "5", "6", "3"),
    ("u16", "uint16_t", "5", "6", "3"),
    ("u8", "uint8_t", "5", "6", "3"),
    ("i64", "int64_t", "-5", "-6", "-3"),
    ("i32", "int32_t", "-5", "-6", "-3"),
    ("i16", "int16_t", "-5", "-6", "-3"),
    ("i8", "int8_t", "-5", "-6", "-3"),
]

subscript_variations = [
    ("1", "1", True, True),
    ("1", "1", False, True),
    ("1", "1", True, False),
    ("1", "1", False, False),
]

write_test_file("test_011.cpp", types, subscript_variations)
