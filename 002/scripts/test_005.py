import sys
sys.path.append("../..")

from gen_utils.utils import *

def generate_test_case(f, decl_type, vars_list, ale_type, cpp_type, init_values):
    # Build the variable declarations and check statements
    var_decls = ", ".join(vars_list)
    test_case_line = f"{decl_type} {var_decls}: {ale_type} = {init_values};"

    # Create check statements for each variable
    values = init_values.split(',')
    check_statements = ""
    for var_name, value in zip(vars_list, values):
        # Normalize variable name for checking (replace { and } with underscores)
        check_var_name = var_name.replace("{", "").replace("}", "")
        check_statements += f'\tCHECK_VALUED_VARIABLE("{check_var_name}", false, "{ale_type}", {cpp_type}, {value});\n'

    test_case = f"""{test_title_string(test_case_line)}
    {{
        auto res = build_ast_test(
            "{test_case_line}", ale::parser::rule_e::Parse_Declaration
        );
        REQUIRE(res.has_value());

        auto n = std::move(*res);
        intlib::memory::Memory mem;
        mem.initialize();
        intlib::ast::EvaluationContext ctx{{.memory = mem}};

        const auto eval = intlib::ast::interpret_node(ctx, n);
        REQUIRE(eval.has_value());

        CHECK(intlib::detail::is_type<void>(*eval));

        CHECK(mem.is_current_scope_global());

        {check_statements}}}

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

        for vars_list, ale_type, cpp_type, init_values in test_params:
            generate_test_case(
                f, decl_type, vars_list, ale_type, cpp_type, init_values
            )

        f.write("MAIN_TESTS;\n")


################################################################################


test_params_list = [
    (["a", "b"], "u64", "uint64_t", "1,2"),
    (["a", "b"], "u32", "uint32_t", "1,2"),
    (["a", "b"], "u16", "uint16_t", "1,2"),
    (["a", "b"], "u8", "uint8_t", "1,2"),
    (["a", "b", "c"], "u64", "uint64_t", "1,2,3"),
    (["a", "b", "c"], "u32", "uint32_t", "1,2,3"),
    (["a", "b", "c"], "u16", "uint16_t", "1,2,3"),
    (["a", "b", "c"], "u8", "uint8_t", "1,2,3"),
    (["a", "b"], "i64", "int64_t", "-1,-2"),
    (["a", "b"], "i32", "int32_t", "-1,-2"),
    (["a", "b"], "i16", "int16_t", "-1,-2"),
    (["a", "b"], "i8", "int8_t", "-1,-2"),
    (["a", "b", "c"], "i64", "int64_t", "-1,-2,-3"),
    (["a", "b", "c"], "i32", "int32_t", "-1,-2,-3"),
    (["a", "b", "c"], "i16", "int16_t", "-1,-2,-3"),
    (["a", "b", "c"], "i8", "int8_t", "-1,-2,-3"),
    (["a_{1}", "b_{9}"], "u64", "uint64_t", "1,2"),
    (["a_{1}", "b_{9}"], "u32", "uint32_t", "1,2"),
    (["a_{1}", "b_{9}"], "u16", "uint16_t", "1,2"),
    (["a_{1}", "b_{9}"], "u8", "uint8_t", "1,2"),
    (["a_{1}", "b_{9}"], "i64", "int64_t", "-2,-1"),
    (["a_{1}", "b_{9}"], "i32", "int32_t", "-2,-1"),
    (["a_{1}", "b_{9}"], "i16", "int16_t", "-2,-1"),
    (["a_{1}", "b_{9}"], "i8", "int8_t", "-2,-1"),
    (["a_{1}_{10}", "b_{9}"], "u64", "uint64_t", "1,2"),
    (["a_{1}_{10}", "b_{9}"], "u32", "uint32_t", "1,2"),
    (["a_{1}_{10}", "b_{9}"], "u16", "uint16_t", "1,2"),
    (["a_{1}_{10}", "b_{9}"], "u8", "uint8_t", "1,2"),
    (["a_{1}_{10}", "b_{9}"], "i64", "int64_t", "-2,-1"),
    (["a_{1}_{10}", "b_{9}"], "i32", "int32_t", "-2,-1"),
    (["a_{1}_{10}", "b_{9}"], "i16", "int16_t", "-2,-1"),
    (["a_{1}_{10}", "b_{9}"], "i8", "int8_t", "-2,-1"),
]

write_test_file("test_005.cpp", "let", test_params_list)
