import sys
sys.path.append("../..")

from gen_utils.utils import *

def generate_test_case(f, decl_type, ale_type, cpp_type):
    test_case_line = f"{decl_type} a_{{1}}, ..., a_{{10}}: {ale_type};"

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

        for (int i = 1; i <= 10; ++i) {{
            const std::string name = make_variable_name("a", {{i}});
            CHECK_VALUELESS_VARIABLE(name, false, "{ale_type}", {cpp_type});
        }}
    }}

    """

    f.write(test_case)

def write_test_file(name, test_params):

    with open(name, "w") as f:
        print_header(f)
        f.write('\n')

        f.write(
        """
        #include <intlib/detail/any_type.hpp>
        #include "lib/utils.hpp"
        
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

        for decl_type, ale_type, cpp_type in test_params:
            generate_test_case(
                f, decl_type, ale_type, cpp_type
            )

        f.write("MAIN_TESTS;\n")


################################################################################


test_params_list = [
    ("declare", "u64", "uint64_t"),
    ("declare", "u32", "uint32_t"),
    ("declare", "u16", "uint16_t"),
    ("declare", "u8", "uint8_t"),
    ("declare", "i64", "int64_t"),
    ("declare", "i32", "int32_t"),
    ("declare", "i16", "int16_t"),
    ("declare", "i8", "int8_t"),
]

write_test_file("test_102.cpp", test_params_list)
