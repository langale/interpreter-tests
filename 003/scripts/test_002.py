import sys
sys.path.append("../..")

from gen_utils.utils import *


def make_variable_name(name, indices):
    result = name
    for i in indices:
        result += f"_{i}"
    return result

def generate_test_case(f, type_name, cpp_type, initial_value, assign1_value, assign2_value):

    test_case_line = f"let a_{{1}}, ..., a_{{10}}: {type_name} = {initial_value}; a_{{1}} = {assign1_value}; a_1 = {assign2_value};"

    test_case = f"""{test_title_string(test_case_line)}
	{{
		intlib::memory::Memory mem;
		mem.initialize();
		CHECK(mem.is_current_scope_global());
		intlib::ast::EvaluationContext ctx{{.memory = mem}};

		auto declaration = build_ast_test("let a_{{1}}, ..., a_{{10}}: {type_name} = {initial_value};", ale::parser::rule_e::Parse_Declaration);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_decl));

		for (int i = 1; i <= 10; ++i) {{
			const std::string name = make_variable_name("a", {{i}});
			CHECK_VALUED_VARIABLE(name, false, "{type_name}", {cpp_type}, {initial_value});
		}}

		{{
			auto assignation = build_ast_test("a_{{1}} = {assign1_value};", ale::parser::rule_e::Parse_Assignation);
			REQUIRE(assignation.has_value());
			auto assignation_node = std::move(*assignation);

			const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
			CHECK(eval_ass.has_value());
			CHECK(intlib::detail::is_type<void>(*eval_ass));

			CHECK_VALUED_VARIABLE("a_1", false, "{type_name}", {cpp_type}, {assign1_value});
			
			for (int i = 2; i <= 10; ++i) {{
				const std::string name = make_variable_name("a", {{i}});
				CHECK_VALUED_VARIABLE(name, false, "{type_name}", {cpp_type}, {initial_value});
			}}
		}}

		{{
			auto assignation = build_ast_test("a_1 = {assign2_value};", ale::parser::rule_e::Parse_Assignation);
			REQUIRE(assignation.has_value());
			auto assignation_node = std::move(*assignation);

			const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
			CHECK(eval_ass.has_value());
			CHECK(intlib::detail::is_type<void>(*eval_ass));

			CHECK_VALUED_VARIABLE("a_1", false, "{type_name}", {cpp_type}, {assign2_value});
			
			for (int i = 2; i <= 10; ++i) {{
				const std::string name = make_variable_name("a", {{i}});
				CHECK_VALUED_VARIABLE(name, false, "{type_name}", {cpp_type}, {initial_value});
			}}
		}}
	}}

	"""
    f.write(test_case)

def write_test_file(name, test_params):

    with open(name, "w") as f:
        print_header(f)

        f.write("#include <intlib/detail/any_type.hpp>\n")
        f.write('#include "lib/utils.hpp"\n')
        f.write("\n")
        f.write(
		"""
		[[nodiscard]] std::string
		make_variable_name(std::string_view name, const std::vector<int>& v)
		{
			using namespace std::literals;
			std::string n{name};
			for (const int i : v) {
				n += "_"s + std::to_string(i);
			}
			return n;
		}

		"""
        )

        for type_name, cpp_type, initial, assign1, assign2 in test_params:
            generate_test_case(f, type_name, cpp_type, initial, assign1, assign2)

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

write_test_file("test_002.cpp", test_params_list)
