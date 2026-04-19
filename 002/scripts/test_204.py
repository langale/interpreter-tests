import sys

sys.path.append("../..")

from gen_utils.utils import *


def generate_test_case(f, decl_type, ale_type, init_values):

    a_1 = variable("a", [1])
    a_10 = variable("a", [10])
    s = sequence(a_1, ",", a_10)
    
    test_case_line = make_declaration_line(decl_type, s, ale_type, init_values)

    is_constant = decl_type == "const"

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

        const std::vector<int64_t> values{{ {init_values} }};
        for (size_t i = 0; i < values.size(); ++i) {{
            const std::string name = make_variable_name("a", {{static_cast<int>(i) + 1}});
            {make_check_valued_variable(("name", ), is_constant, ale_type, "values[i]")}
        }}
    }}
    
    """

    f.write(test_case)


################################################################################


test_params = [
    ("u64", "1,2,3,4,5,6,7,8,9,10"),
    ("u32", "1,2,3,4,5,6,7,8,9,10"),
    ("u16", "1,2,3,4,5,6,7,8,9,10"),
    ("u8", "1,2,3,4,5,6,7,8,9,10"),
    ("i64", "-10,-9,-8,-7,-6,-5,-4,-3,-2,-1"),
    ("i32", "-10,-9,-8,-7,-6,-5,-4,-3,-2,-1"),
    ("i16", "-10,-9,-8,-7,-6,-5,-4,-3,-2,-1"),
    ("i8", "-10,-9,-8,-7,-6,-5,-4,-3,-2,-1"),
]

with open("test_204.cpp", "w") as f:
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

    for ale_type, init_values in test_params:
        generate_test_case(f, "const", ale_type, init_values)

    f.write("MAIN_TESTS;\n")
