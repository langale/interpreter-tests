import sys
sys.path.append("../..")

from gen_utils.utils import *

def generate_test_case(f, ale_type, var_declaration, var_check, cpp_type):
    test_case_line = f"declare {var_declaration}: {ale_type};"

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

        CHECK_VALUELESS_VARIABLE("{var_check}", false, "{ale_type}", {cpp_type});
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
        
		"""
        )

        for ale_type, var_decl, var_check, cpp_type in test_params:
            generate_test_case(f, ale_type, var_decl, var_check, cpp_type)

        f.write("MAIN_TESTS;\n")


################################################################################


test_params_list = [
    ("u64", "a_{1}", "a_1", "uint64_t"),
    ("u32", "a_{1}", "a_1", "uint32_t"),
    ("u16", "a_{1}", "a_1", "uint16_t"),
    ("u8", "a_{1}", "a_1", "uint8_t"),
    ("i64", "a_{1}", "a_1", "int64_t"),
    ("i32", "a_{1}", "a_1", "int32_t"),
    ("i16", "a_{1}", "a_1", "int16_t"),
    ("i8", "a_{1}", "a_1", "int8_t"),
    ("u64", "a_{1}_{2}", "a_1_2", "uint64_t"),
    ("u32", "a_{1}_{2}", "a_1_2", "uint32_t"),
    ("u16", "a_{1}_{2}", "a_1_2", "uint16_t"),
    ("u8", "a_{1}_{2}", "a_1_2", "uint8_t"),
    ("i64", "a_{1}_{2}", "a_1_2", "int64_t"),
    ("i32", "a_{1}_{2}", "a_1_2", "int32_t"),
    ("i16", "a_{1}_{2}", "a_1_2", "int16_t"),
    ("i8", "a_{1}_{2}", "a_1_2", "int8_t"),
]

write_test_file("test_101.cpp", test_params_list)
