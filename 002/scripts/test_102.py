import sys
sys.path.append("../..")

from gen_utils.utils import *

def generate_test_case(f, decl_type, ale_type):
    a_1 = variable("a", [1])
    a_10 = variable("a", [10])
    s = sequence(a_1, ",", a_10)
    test_case_line = make_declaration_line(decl_type, s, ale_type)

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
            {make_check_valueless_variable(("name",), False, ale_type)}
        }}
    }}

    """

    f.write(test_case)


################################################################################


test_params = [
    ("u64"),
    ("u32"),
    ("u16"),
    ("u8"),
    ("i64"),
    ("i32"),
    ("i16"),
    ("i8"),
]

with open("test_102.cpp", "w") as f:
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

    for ale_type in test_params:
        generate_test_case(f, "declare", ale_type)

    f.write("MAIN_TESTS;\n")
