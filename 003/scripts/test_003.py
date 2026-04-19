import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(
    f, type_name, cpp_type, initial_value, assign_a_value, assign_b_value
):

    test_case_line = f"let a, b: {type_name} = {initial_value}; a = {assign_a_value}; b = {assign_b_value};"

    test_case = f"""{test_title_string(test_case_line)}
	{{
		intlib::memory::Memory mem;
		mem.initialize();
		CHECK(mem.is_current_scope_global());
		intlib::ast::EvaluationContext ctx{{.memory = mem}};

		auto declaration = build_ast_test("let a, b: {type_name} = {initial_value};", ale::parser::rule_e::Parse_Declaration);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "{type_name}", {cpp_type}, {initial_value});
		CHECK_VALUED_VARIABLE("b", false, "{type_name}", {cpp_type}, {initial_value});

		{{
			auto assignation = build_ast_test("a = {assign_a_value};", ale::parser::rule_e::Parse_Assignation);
			REQUIRE(assignation.has_value());
			auto assignation_node = std::move(*assignation);

			const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
			CHECK(eval_ass_a.has_value());
			CHECK(intlib::detail::is_type<void>(*eval_ass_a));

			CHECK_VALUED_VARIABLE("a", false, "{type_name}", {cpp_type}, {assign_a_value});
			CHECK_VALUED_VARIABLE("b", false, "{type_name}", {cpp_type}, {initial_value});
		}}

		{{
			auto assignation = build_ast_test("b = {assign_b_value};", ale::parser::rule_e::Parse_Assignation);
			REQUIRE(assignation.has_value());
			auto assignation_node = std::move(*assignation);

			const auto eval_ass_b = intlib::ast::interpret_node(ctx, assignation_node);
			CHECK(eval_ass_b.has_value());
			CHECK(intlib::detail::is_type<void>(*eval_ass_b));

			CHECK_VALUED_VARIABLE("a", false, "{type_name}", {cpp_type}, {assign_a_value});
			CHECK_VALUED_VARIABLE("b", false, "{type_name}", {cpp_type}, {assign_b_value});
		}}
	}}

	"""

    f.write(test_case)


def write_test_file(output_file, test_cases):
    
    with open(output_file, "w") as f:
        print_header(f)

        f.write("#include <intlib/detail/any_type.hpp>\n")
        f.write('#include "lib/utils.hpp"\n')
        f.write("\n")

        for type_name, cpp_type, initial, assign_a, assign_b in test_cases:
            generate_test_case(
                f, type_name, cpp_type, initial, assign_a, assign_b
            )

        f.write("MAIN_TESTS;\n")


################################################################################

test_params_list = [
    ("u64", "uint64_t", "5", "4", "3"),
    ("u32", "uint32_t", "5", "4", "3"),
    ("u16", "uint16_t", "5", "4", "3"),
    ("u8", "uint8_t", "5", "4", "3"),
    ("i64", "int64_t", "-5", "-4", "-3"),
    ("i32", "int32_t", "-5", "-4", "-3"),
    ("i16", "int16_t", "-5", "-4", "-3"),
    ("i8", "int8_t", "-5", "-4", "-3"),
]

write_test_file("test_003.cpp", test_params_list)
