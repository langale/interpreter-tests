import sys
sys.path.append("../..")

from gen_utils.utils import *

def generate_test_case(f, subscripts, ale_type, cpp_type, init_value, assign_value1, assign_value2):

    sub_str = "_".join(subscripts)
    sub_braces = "_".join("{" + s + "}" for s in subscripts)

    decl_code = f"let a_{sub_braces}: {ale_type} = {init_value};"
    assign_code1 = f"a_{sub_braces} = {assign_value1};"
    assign_code2 = f"a_{sub_str} = {assign_value2};"

    test_case_line = f"let a_{sub_braces}: {ale_type} = {init_value}; a_{sub_braces} = {assign_value1}; a_{sub_str} = {assign_value2};"

    f.write(f"""{test_title_string(test_case_line)}
    {{
        intlib::memory::Memory mem;
        mem.initialize();
        CHECK(mem.is_current_scope_global());
        intlib::ast::EvaluationContext ctx{{.memory = mem}};

        auto declaration = build_ast_test("{decl_code}", ale::parser::rule_e::Parse_Declaration);
        REQUIRE(declaration.has_value());
        auto decl_node = std::move(*declaration);

        const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
        CHECK(eval_decl.has_value());
        CHECK(intlib::detail::is_type<void>(*eval_decl));

        CHECK_VALUED_VARIABLE("a_{sub_str}", false, "{ale_type}", {cpp_type}, {init_value});

        {{
            auto assignation = build_ast_test("{assign_code1}", ale::parser::rule_e::Parse_Assignation);
            REQUIRE(assignation.has_value());
            auto assignation_node = std::move(*assignation);

            const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
            REQUIRE(eval_ass.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_ass));

            CHECK_VALUED_VARIABLE("a_{sub_str}", false, "{ale_type}", {cpp_type}, {assign_value1});
        }}

        {{
            auto assignation = build_ast_test("{assign_code2}", ale::parser::rule_e::Parse_Assignation);
            REQUIRE(assignation.has_value());
            auto assignation_node = std::move(*assignation);

            const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
            REQUIRE(eval_ass.has_value());
            CHECK(intlib::detail::is_type<void>(*eval_ass));

            CHECK_VALUED_VARIABLE("a_{sub_str}", false, "{ale_type}", {cpp_type}, {assign_value2});
        }}
    }}
    """
    )
    f.write("\n")

def generate_multi_var_test_case(f, var_definitions, ale_type, cpp_type, init_value, var_assign_values):

    var_decls = []
    var_names = []
    for var_name, subscripts in var_definitions:
        sub_braces = "_".join("{" + s + "}" for s in subscripts)
        var_decls.append(f"{var_name}_{sub_braces}")

        sub_str = "_".join(subscripts)
        var_names.append((var_name, subscripts, sub_braces, sub_str))

    decl_line = ", ".join(var_decls)
    test_case_line = f"let {decl_line}: {ale_type} = {init_value};"
    for var_idx, (var_name, subscripts, sub_braces, sub_str) in enumerate(var_names):
        braced_val, unbraced_val = var_assign_values[var_idx]
        test_case_line += f" {var_name}_{sub_braces} = {braced_val}; {var_name}_{sub_str} = {unbraced_val};"

    f.write(f"""{test_title_string(test_case_line)}
    {{
        intlib::memory::Memory mem;
        mem.initialize();
        CHECK(mem.is_current_scope_global());
        intlib::ast::EvaluationContext ctx{{.memory = mem}};

        auto declaration = build_ast_test(
            "let {decl_line}: {ale_type} = {init_value};", ale::parser::rule_e::Parse_Declaration
        );
        REQUIRE(declaration.has_value());
        auto decl_node = std::move(*declaration);

        const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
        CHECK(eval_decl.has_value());
        CHECK(intlib::detail::is_type<void>(*eval_decl));

    """
    )

    for var_name, subscripts, sub_braces, sub_str in var_names:
        f.write(f'\tCHECK_VALUED_VARIABLE("{var_name}_{sub_str}", false, "{ale_type}", {cpp_type}, {init_value});\n')

    for var_idx, (var_name, subscripts, sub_braces, sub_str) in enumerate(var_names):
        braced_val, unbraced_val = var_assign_values[var_idx]

        # Assignment with braces
        f.write(f'''
	{{
		auto assignation = build_ast_test(
			"{var_name}_{sub_braces} = {braced_val};", ale::parser::rule_e::Parse_Assignation
		);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

''')
        # Check all variables
        for check_idx, (check_var_name, check_subscripts, check_sub_braces, check_sub_str) in enumerate(var_names):
            if check_idx == var_idx:
                # Check the variable we just assigned
                f.write(f'\t\tCHECK_VALUED_VARIABLE("{check_var_name}_{check_sub_str}", false, "{ale_type}", {cpp_type}, {braced_val});\n')
            elif check_idx < var_idx:
                # Check variables that were already assigned
                check_braced_val, check_unbraced_val = var_assign_values[check_idx]
                f.write(f'\t\tCHECK_VALUED_VARIABLE("{check_var_name}_{check_sub_str}", false, "{ale_type}", {cpp_type}, {check_unbraced_val});\n')
            else:
                # Check variables that haven't been assigned yet
                f.write(f'\t\tCHECK_VALUED_VARIABLE("{check_var_name}_{check_sub_str}", false, "{ale_type}", {cpp_type}, {init_value});\n')
        f.write('\t}\n')

        # Assignment without braces
        f.write(f'''
	{{
		auto assignation = build_ast_test(
			"{var_name}_{sub_str} = {unbraced_val};", ale::parser::rule_e::Parse_Assignation
		);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));
        
''')
        # Check all variables - after unbraced assignment, all should have their final values
        for check_idx, (check_var_name, check_subscripts, check_sub_braces, check_sub_str) in enumerate(var_names):
            if check_idx <= var_idx:
                # Check variables that have been assigned
                check_braced_val, check_unbraced_val = var_assign_values[check_idx]
                f.write(f'\t\tCHECK_VALUED_VARIABLE("{check_var_name}_{check_sub_str}", false, "{ale_type}", {cpp_type}, {check_unbraced_val});\n')
            else:
                # Check variables that haven't been assigned yet
                f.write(f'\t\tCHECK_VALUED_VARIABLE("{check_var_name}_{check_sub_str}", false, "{ale_type}", {cpp_type}, {init_value});\n')
        f.write('\t}\n')

    f.write('}\n')
    f.write("\n")

def write_test_file(name, test_params):

    with open(name, "w") as f:
        print_header(f)
        f.write('\n')

        f.write("#include <intlib/detail/any_type.hpp>\n")
        f.write('#include "lib/utils.hpp"\n')
        f.write('\n')

        for ale_type, cpp_type, init_value, assign_value1, assign_value2 in test_params:
            generate_test_case(
                f,
                ["1"],
                ale_type,
                cpp_type,
                init_value,
                assign_value1,
                assign_value2,
            )

        for ale_type, cpp_type, init_value, assign_value1, assign_value2 in test_params:
            generate_test_case(
                f,
                ["1", "10"],
                ale_type,
                cpp_type,
                init_value,
                assign_value1,
                assign_value2,
            )

        f.write("// " + "-" * 77 + "\n\n")

        for ale_type, cpp_type, init_value, assign_value1, assign_value2 in test_params:
            var_definitions = [("a", ["1"]), ("b", ["9"])]
            var_assign_values = [(assign_value1, assign_value2), ("2", "50")]
            generate_multi_var_test_case(
                f,
                var_definitions,
                ale_type,
                cpp_type,
                init_value,
                var_assign_values,
            )

        for ale_type, cpp_type, init_value, assign_value1, assign_value2 in test_params:
            var_definitions = [("a", ["1", "10"]), ("b", ["9"])]
            var_assign_values = [(assign_value1, assign_value2), ("2", "50")]
            generate_multi_var_test_case(
                f,
                var_definitions,
                ale_type,
                cpp_type,
                init_value,
                var_assign_values,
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

write_test_file("test_001.cpp", test_params_list)
