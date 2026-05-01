import sys
sys.path.append("../..")

from gen_utils.utils import *

def generate_test_case(f, decls):
    decls_str = list(map(lambda d: make_declaration_line(d), decls))
    test_case_line = " ".join(decls_str)
    
    f.write(
    f"""{test_title_string(test_case_line)}
    {{
        intlib::memory::Memory mem;
        mem.initialize();
        intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);
        CHECK(mem.is_current_scope_global());
    """
    )
    
    for i, decl in enumerate(decls):
        
        decl_line = decls_str[i]
        f.write(f"""
        auto res_{i} = build_ast_test("{decl_line}", ale::parser::rule_e::Parse_Declaration);
        REQUIRE(res_{i}.has_value());

        auto n_{i} = std::move(*res_{i});
        const auto eval_{i} = intlib::ast::interpret_node(ctx, n_{i});
        REQUIRE(eval_{i}.has_value());

        const auto& result_{i} = *eval_{i};
        REQUIRE_EQ(result_{i}.type, intlib::detail::type_string_cpp<void>);
        REQUIRE_FALSE(result_{i}.value.has_value());

        {make_declaration_check(decl)}
        """
        )
    
    f.write(f"""
    }}
    
    """
    )
