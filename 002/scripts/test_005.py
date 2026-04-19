import sys
sys.path.append("../..")

from gen_utils.utils import *

def generate_test_case(f, decl_type, vars, ale_type, init_values):
    
    var_decls = ", ".join( map(lambda v: v.name_braces(), vars) )
    test_case_line = f"{decl_type} {var_decls}: {ale_type} = {init_values};"

    cpp_type = make_cpp_type(ale_type)
    values = init_values.split(',')
    check_statements = ""
    for var_name, value in zip(vars, values):
        
        check_var_name = var_name.name_braceless()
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


################################################################################


a = variable("a")
a_1 = variable("a", [1])
a_1_10 = variable("a", [1, 10])

b = variable("b")
b_9 = variable("b", [9])

c = variable("c")

test_params = [
    ([a, b], "u64", "1,2"),
    ([a, b], "u32", "1,2"),
    ([a, b], "u16", "1,2"),
    ([a, b], "u8", "1,2"),
    ([a, b, c], "u64", "1,2,3"),
    ([a, b, c], "u32", "1,2,3"),
    ([a, b, c], "u16", "1,2,3"),
    ([a, b, c], "u8", "1,2,3"),
    ([a, b], "i64", "-1,-2"),
    ([a, b], "i32", "-1,-2"),
    ([a, b], "i16", "-1,-2"),
    ([a, b], "i8", "-1,-2"),
    ([a, b, c], "i64", "-1,-2,-3"),
    ([a, b, c], "i32", "-1,-2,-3"),
    ([a, b, c], "i16", "-1,-2,-3"),
    ([a, b, c], "i8", "-1,-2,-3"),
    ([a_1, b_9], "u64", "1,2"),
    ([a_1, b_9], "u32", "1,2"),
    ([a_1, b_9], "u16", "1,2"),
    ([a_1, b_9], "u8", "1,2"),
    ([a_1, b_9], "i64", "-2,-1"),
    ([a_1, b_9], "i32", "-2,-1"),
    ([a_1, b_9], "i16", "-2,-1"),
    ([a_1, b_9], "i8", "-2,-1"),
    ([a_1_10, b_9], "u64", "1,2"),
    ([a_1_10, b_9], "u32", "1,2"),
    ([a_1_10, b_9], "u16", "1,2"),
    ([a_1_10, b_9], "u8", "1,2"),
    ([a_1_10, b_9], "i64", "-2,-1"),
    ([a_1_10, b_9], "i32", "-2,-1"),
    ([a_1_10, b_9], "i16", "-2,-1"),
    ([a_1_10, b_9], "i8", "-2,-1"),
]

with open("test_005.cpp", "w") as f:
    print_header(f)
    f.write("\n")

    f.write(
        """
        #include <intlib/detail/any_type.hpp>
        #include "lib/utils.hpp"
        
        """
    )

    for vars, ale_type, init_values in test_params:
        generate_test_case(f, "let", vars, ale_type, init_values)

    f.write("MAIN_TESTS;\n")
