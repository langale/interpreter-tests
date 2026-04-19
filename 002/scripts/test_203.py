import sys

sys.path.append("../..")

from gen_utils.utils import *


def generate_multi_variable_test_case(
    f, decl_type, vars_spec, ale_type, cpp_type, init_value
):
    # Build the variable list for declaration
    var_decls = []
    var_check_strs = []

    for var_subs, var_no_subs in vars_spec:
        var_decls.append(var_subs)
        var_check_strs.append(var_no_subs)

    var_list_str = ", ".join(var_decls)
    test_case_line = f"{decl_type} {var_list_str}: {ale_type} = {init_value};"

    is_constant = "true" if decl_type == "const" else "false"

    check_statements = ""
    for check_var in var_check_strs:
        check_statements += f'\tCHECK_VALUED_VARIABLE("{check_var}", {is_constant}, "{ale_type}", {cpp_type}, {init_value});\n'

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

    {check_statements}}}

    """

    f.write(test_case)


def write_test_file(name, decl_type, test_params):

    with open(name, "w") as f:
        print_header(f)
        f.write("\n")

        f.write(
            """
        #include <intlib/detail/any_type.hpp>
        #include "lib/utils.hpp"
        
		"""
        )

        for vars_spec, ale_type, cpp_type, init_value in test_params:
            generate_multi_variable_test_case(
                f, decl_type, vars_spec, ale_type, cpp_type, init_value
            )

        f.write("MAIN_TESTS;\n")


################################################################################


test_params_list = [
    ([("a", "a"), ("b", "b")], "u64", "uint64_t", "5"),
    ([("a", "a"), ("b", "b")], "u32", "uint32_t", "5"),
    ([("a", "a"), ("b", "b")], "u16", "uint16_t", "5"),
    ([("a", "a"), ("b", "b")], "u8", "uint8_t", "5"),
    ([("a", "a"), ("b", "b"), ("c", "c")], "u64", "uint64_t", "5"),
    ([("a", "a"), ("b", "b"), ("c", "c")], "u32", "uint32_t", "5"),
    ([("a", "a"), ("b", "b"), ("c", "c")], "u16", "uint16_t", "5"),
    ([("a", "a"), ("b", "b"), ("c", "c")], "u8", "uint8_t", "5"),
    ([("a", "a"), ("b", "b")], "i64", "int64_t", "-5"),
    ([("a", "a"), ("b", "b")], "i32", "int32_t", "-5"),
    ([("a", "a"), ("b", "b")], "i16", "int16_t", "-5"),
    ([("a", "a"), ("b", "b")], "i8", "int8_t", "-5"),
    ([("a", "a"), ("b", "b"), ("c", "c")], "i64", "int64_t", "-5"),
    ([("a", "a"), ("b", "b"), ("c", "c")], "i32", "int32_t", "-5"),
    ([("a", "a"), ("b", "b"), ("c", "c")], "i16", "int16_t", "-5"),
    ([("a", "a"), ("b", "b"), ("c", "c")], "i8", "int8_t", "-5"),
    ([("a_{1}", "a_1"), ("b_{9}", "b_9")], "u64", "uint64_t", "5"),
    ([("a_{1}", "a_1"), ("b_{9}", "b_9")], "u32", "uint32_t", "5"),
    ([("a_{1}", "a_1"), ("b_{9}", "b_9")], "u16", "uint16_t", "5"),
    ([("a_{1}", "a_1"), ("b_{9}", "b_9")], "u8", "uint8_t", "5"),
    ([("a_{1}", "a_1"), ("b_{9}", "b_9")], "i64", "int64_t", "-5"),
    ([("a_{1}", "a_1"), ("b_{9}", "b_9")], "i32", "int32_t", "-5"),
    ([("a_{1}", "a_1"), ("b_{9}", "b_9")], "i16", "int16_t", "-5"),
    ([("a_{1}", "a_1"), ("b_{9}", "b_9")], "i8", "int8_t", "-5"),
    ([("a_{1}_{10}", "a_1_10"), ("b_{9}", "b_9")], "u64", "uint64_t", "5"),
    ([("a_{1}_{10}", "a_1_10"), ("b_{9}", "b_9")], "u32", "uint32_t", "5"),
    ([("a_{1}_{10}", "a_1_10"), ("b_{9}", "b_9")], "u16", "uint16_t", "5"),
    ([("a_{1}_{10}", "a_1_10"), ("b_{9}", "b_9")], "u8", "uint8_t", "5"),
    ([("a_{1}_{10}", "a_1_10"), ("b_{9}", "b_9")], "i64", "int64_t", "-5"),
    ([("a_{1}_{10}", "a_1_10"), ("b_{9}", "b_9")], "i32", "int32_t", "-5"),
    ([("a_{1}_{10}", "a_1_10"), ("b_{9}", "b_9")], "i16", "int16_t", "-5"),
    ([("a_{1}_{10}", "a_1_10"), ("b_{9}", "b_9")], "i8", "int8_t", "-5"),
]


write_test_file("test_203.cpp", "const", test_params_list)
