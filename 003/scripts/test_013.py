import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, ale_type, cpp_type, init_val, assign_val):

    test_case_line = f"let a, b: {ale_type} = {init_val}; a, b = {assign_val};"
    test_case = f"""{test_title_string(test_case_line)}
	{{
		intlib::memory::Memory mem;
		mem.initialize();
		CHECK(mem.is_current_scope_global());
		intlib::ast::EvaluationContext ctx{{.memory = mem}};

		{{
			auto declaration = build_ast_test("let a, b: {ale_type} = {init_val};", ale::parser::rule_e::Parse_Declaration);
			REQUIRE(declaration.has_value());
			auto declaration_node = std::move(*declaration);

			const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
			CHECK(eval_declaration.has_value());
			CHECK(intlib::detail::is_type<void>(*eval_declaration));
		}}

		CHECK_VALUED_VARIABLE("a", false, "{ale_type}", {cpp_type}, {init_val});
		CHECK_VALUED_VARIABLE("b", false, "{ale_type}", {cpp_type}, {init_val});

		{{
			auto assignation = build_ast_test("a, b = {assign_val};", ale::parser::rule_e::Parse_Assignation);
			REQUIRE(assignation.has_value());
			auto assignation_node = std::move(*assignation);

			const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
			CHECK(eval_ass_a.has_value());
			CHECK(intlib::detail::is_type<void>(*eval_ass_a));

			CHECK_VALUED_VARIABLE("a", false, "{ale_type}", {cpp_type}, {assign_val});
			CHECK_VALUED_VARIABLE("b", false, "{ale_type}", {cpp_type}, {assign_val});
		}}
	}}

	"""
    f.write(test_case)

def write_test_file(output_file, test_cases):
    """Write generated test cases to a C++ file line by line."""
    with open(output_file, "w") as f:
        print_header(f)

        f.write("#include <intlib/detail/any_type.hpp>\n")
        f.write("#include \"lib/utils.hpp\"\n")
        f.write("\n")

        for ale_type, cpp_type, init_val, assign_val in test_cases:
            generate_test_case(f, ale_type, cpp_type, init_val, assign_val)

        f.write("MAIN_TESTS;\n")


################################################################################

test_cases = [
    ("u64", "uint64_t", 5, 3),
    ("u32", "uint32_t", 5, 3),
    ("u16", "uint16_t", 5, 3),
    ("u8", "uint8_t", 5, 3),
    ("i64", "int64_t", -5, -3),
    ("i32", "int32_t", -5, -3),
    ("i16", "int16_t", -5, -3),
    ("i8", "int8_t", -5, -3),
]

write_test_file("test_013.cpp", test_cases)
