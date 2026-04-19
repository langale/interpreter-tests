import sys

sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl_type, ale_type, cpp_type, init_values_str):

    test_case_line = (
        f"{decl_type} a_{{1}}, ..., a_{{10}}: {ale_type} = {init_values_str};"
    )
    init_values = list(map(lambda x: int(x), init_values_str.split(",")))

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

        const std::vector<int64_t> values{{ {init_values_str} }};
        for (size_t i = 0; i < values.size(); ++i) {{
            const std::string name = make_variable_name("a", {{static_cast<int>(i) + 1}});
            CHECK_VALUED_VARIABLE(name, {is_constant}, "{ale_type}", {cpp_type}, values[i]);
        }}
    }}
    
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

        for ale_type, cpp_type, init_values in test_params:
            generate_test_case(f, decl_type, ale_type, cpp_type, init_values)

        f.write("MAIN_TESTS;\n")


################################################################################


test_params_list = [
    ("u64", "uint64_t", "1,2,3,4,5,6,7,8,9,10"),
    ("u32", "uint32_t", "1,2,3,4,5,6,7,8,9,10"),
    ("u16", "uint16_t", "1,2,3,4,5,6,7,8,9,10"),
    ("u8", "uint8_t", "1,2,3,4,5,6,7,8,9,10"),
    ("i64", "int64_t", "-10,-9,-8,-7,-6,-5,-4,-3,-2,-1"),
    ("i32", "int32_t", "-10,-9,-8,-7,-6,-5,-4,-3,-2,-1"),
    ("i16", "int16_t", "-10,-9,-8,-7,-6,-5,-4,-3,-2,-1"),
    ("i8", "int8_t", "-10,-9,-8,-7,-6,-5,-4,-3,-2,-1"),
]

write_test_file("test_204.cpp", "const", test_params_list)
