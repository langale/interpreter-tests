import sys
sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, ale_type, cpp_type, init_value, assign_value):
    decl_code = f"let a: {ale_type} = {init_value};"
    assign_code = f"a = {assign_value};"

    test_case_line = f"let a: {ale_type} = {init_value}; a = {assign_value};"
    test_case = f"""{test_title_string(test_case_line)}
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

        CHECK_VALUED_VARIABLE("a", false, "{ale_type}", {cpp_type}, {init_value});

        auto assignation = build_ast_test("{assign_code}", ale::parser::rule_e::Parse_Assignation);
        REQUIRE(assignation.has_value());
        auto assignation_node = std::move(*assignation);

        const auto eval_ass = intlib::ast::interpret_node(ctx, assignation_node);
        CHECK(eval_ass.has_value());
        CHECK(intlib::detail::is_type<void>(*eval_ass));

        CHECK_VALUED_VARIABLE("a", false, "{ale_type}", {cpp_type}, {assign_value});
    }}
    
    """

    f.write(test_case)

def write_test_file(name, test_params):

    with open(name, "w") as f:
        print_header(f)
        f.write('\n')

        f.write("#include <intlib/detail/any_type.hpp>\n")
        f.write('#include "lib/utils.hpp"\n')
        f.write("\n")

        for ale_type, cpp_type, init_value, assign_value in test_params:
            generate_test_case(
                f, ale_type, cpp_type, init_value, assign_value
            )

        f.write("MAIN_TESTS;\n")


################################################################################


test_params_list = [
    ("u64", "uint64_t", "5", "4"),
    ("u32", "uint32_t", "5", "4"),
    ("u16", "uint16_t", "5", "4"),
    ("u8", "uint8_t", "5", "4"),
    ("i64", "int64_t", "-5", "-4"),
    ("i32", "int32_t", "-5", "-4"),
    ("i16", "int16_t", "-5", "-4"),
    ("i8", "int8_t", "-5", "-4"),
]

write_test_file("test_000.cpp", test_params_list)
