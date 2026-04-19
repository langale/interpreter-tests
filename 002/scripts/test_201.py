import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl_type, var_name_subs, var_name, ale_type, cpp_type, init_value):
    test_case_line = f"{decl_type} {var_name_subs}: {ale_type} = {init_value};"

    is_constant = "true" if decl_type == "const" else "false"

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

        CHECK_VALUED_VARIABLE("{var_name}", {is_constant}, "{ale_type}", {cpp_type}, {init_value});
    }}

    """

    f.write(test_case)


def write_test_file(name, decl_type, test_params):

    with open(name, "w") as f:
        print_header(f)
        f.write('\n')

        f.write(
        """
        #include <intlib/detail/any_type.hpp>
        #include "lib/utils.hpp"
        
		"""
        )

        for ale_type, cpp_type, init_value in test_params:
            generate_test_case(
                f, decl_type, "a_{1}", "a_1", ale_type, cpp_type, init_value
            )

        for ale_type, cpp_type, init_value in test_params:
            generate_test_case(
                f, decl_type, "a_{1}_{2}", "a_1_2", ale_type, cpp_type, init_value
            )

        f.write("MAIN_TESTS;\n")


################################################################################


test_params_list = [
    ("u64", "uint64_t", "5"),
    ("u32", "uint32_t", "5"),
    ("u16", "uint16_t", "5"),
    ("u8", "uint8_t", "5"),
    ("i64", "int64_t", "-5"),
    ("i32", "int32_t", "-5"),
    ("i16", "int16_t", "-5"),
    ("i8", "int8_t", "-5"),
]

write_test_file("test_201.cpp", "const", test_params_list)
