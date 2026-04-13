/*********************************************************************
 *
 * ALE interpreter library -- the base utilities for a command line utility
 * to run Programs written in ALE
 *
 *     Copyright (C) 2024 - 2026 Lluís Alemany Puig
 *
 * This file is part of the implementation of an interpreter for ALE.
 * The full code is available at:
 *
 *     https://github.com/langale/interpreter
 *
 * This Program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Affero General Public License as published
 * by the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This Program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU Affero General Public License for more details.
 *
 * You should have received a copy of the GNU Affero General Public License
 * along with this Program.  If not, see <https://www.gnu.org/licenses/>.
 *
 * Contact:
 *
 *     Lluís Alemany Puig
 *     lluis.alemany.puig@gmail.com
 *     https://github.com/lluisalemanypuig
 *
 ********************************************************************/

#include <ale/parser/Parser.hpp>

#include <intlib/detail/any_type.hpp>

#include "lib/utils.hpp"

TEST_CASE("declare a_{1}: u64; declare b_{1}: u64; a_{1}, b_{1} = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u64", uint64_t);

	// assignation of a_{1}, b_{1}

	{
		auto assignation = build_ast_test("a_{1}, b_{1} = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u64", uint64_t, 3);
	}
}

TEST_CASE("declare a_{1}: u64; declare b_{1}: u64; a_1, b_{1} = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u64", uint64_t);

	// assignation of a_1, b_{1}

	{
		auto assignation = build_ast_test("a_1, b_{1} = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u64", uint64_t, 3);
	}
}

TEST_CASE("declare a_{1}: u64; declare b_{1}: u64; a_{1}, b_1 = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u64", uint64_t);

	// assignation of a_{1}, b_1

	{
		auto assignation = build_ast_test("a_{1}, b_1 = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u64", uint64_t, 3);
	}
}

TEST_CASE("declare a_{1}: u64; declare b_{1}: u64; a_1, b_1 = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u64", uint64_t);

	// assignation of a_1, b_1

	{
		auto assignation = build_ast_test("a_1, b_1 = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u64", uint64_t, 3);
	}
}

TEST_CASE("declare a_{1}: u32; declare b_{1}: u32; a_{1}, b_{1} = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u32", uint32_t);

	// assignation of a_{1}, b_{1}

	{
		auto assignation = build_ast_test("a_{1}, b_{1} = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u32", uint32_t, 3);
	}
}

TEST_CASE("declare a_{1}: u32; declare b_{1}: u32; a_1, b_{1} = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u32", uint32_t);

	// assignation of a_1, b_{1}

	{
		auto assignation = build_ast_test("a_1, b_{1} = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u32", uint32_t, 3);
	}
}

TEST_CASE("declare a_{1}: u32; declare b_{1}: u32; a_{1}, b_1 = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u32", uint32_t);

	// assignation of a_{1}, b_1

	{
		auto assignation = build_ast_test("a_{1}, b_1 = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u32", uint32_t, 3);
	}
}

TEST_CASE("declare a_{1}: u32; declare b_{1}: u32; a_1, b_1 = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u32", uint32_t);

	// assignation of a_1, b_1

	{
		auto assignation = build_ast_test("a_1, b_1 = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u32", uint32_t, 3);
	}
}

TEST_CASE("declare a_{1}: u16; declare b_{1}: u16; a_{1}, b_{1} = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u16", uint16_t);

	// assignation of a_{1}, b_{1}

	{
		auto assignation = build_ast_test("a_{1}, b_{1} = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u16", uint16_t, 3);
	}
}

TEST_CASE("declare a_{1}: u16; declare b_{1}: u16; a_1, b_{1} = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u16", uint16_t);

	// assignation of a_1, b_{1}

	{
		auto assignation = build_ast_test("a_1, b_{1} = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u16", uint16_t, 3);
	}
}

TEST_CASE("declare a_{1}: u16; declare b_{1}: u16; a_{1}, b_1 = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u16", uint16_t);

	// assignation of a_{1}, b_1

	{
		auto assignation = build_ast_test("a_{1}, b_1 = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u16", uint16_t, 3);
	}
}

TEST_CASE("declare a_{1}: u16; declare b_{1}: u16; a_1, b_1 = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u16", uint16_t);

	// assignation of a_1, b_1

	{
		auto assignation = build_ast_test("a_1, b_1 = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u16", uint16_t, 3);
	}
}

TEST_CASE("declare a_{1}: u8; declare b_{1}: u8; a_{1}, b_{1} = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u8", uint8_t);

	// assignation of a_{1}, b_{1}

	{
		auto assignation = build_ast_test("a_{1}, b_{1} = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u8", uint8_t, 3);
	}
}

TEST_CASE("declare a_{1}: u8; declare b_{1}: u8; a_1, b_{1} = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u8", uint8_t);

	// assignation of a_1, b_{1}

	{
		auto assignation = build_ast_test("a_1, b_{1} = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u8", uint8_t, 3);
	}
}

TEST_CASE("declare a_{1}: u8; declare b_{1}: u8; a_{1}, b_1 = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u8", uint8_t);

	// assignation of a_{1}, b_1

	{
		auto assignation = build_ast_test("a_{1}, b_1 = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u8", uint8_t, 3);
	}
}

TEST_CASE("declare a_{1}: u8; declare b_{1}: u8; a_1, b_1 = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: u8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: u8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "u8", uint8_t);

	// assignation of a_1, b_1

	{
		auto assignation = build_ast_test("a_1, b_1 = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 3);
		CHECK_VALUED_VARIABLE("b_1", false, "u8", uint8_t, 3);
	}
}

TEST_CASE("declare a_{1}: i64; declare b_{1}: i64; a_{1}, b_{1} = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i64", int64_t);

	// assignation of a_{1}, b_{1}

	{
		auto assignation = build_ast_test("a_{1}, b_{1} = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i64", int64_t, -3);
	}
}

TEST_CASE("declare a_{1}: i64; declare b_{1}: i64; a_1, b_{1} = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i64", int64_t);

	// assignation of a_1, b_{1}

	{
		auto assignation = build_ast_test("a_1, b_{1} = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i64", int64_t, -3);
	}
}

TEST_CASE("declare a_{1}: i64; declare b_{1}: i64; a_{1}, b_1 = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i64", int64_t);

	// assignation of a_{1}, b_1

	{
		auto assignation = build_ast_test("a_{1}, b_1 = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i64", int64_t, -3);
	}
}

TEST_CASE("declare a_{1}: i64; declare b_{1}: i64; a_1, b_1 = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i64;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i64", int64_t);

	// assignation of a_1, b_1

	{
		auto assignation = build_ast_test("a_1, b_1 = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i64", int64_t, -3);
	}
}

TEST_CASE("declare a_{1}: i32; declare b_{1}: i32; a_{1}, b_{1} = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i32", int32_t);

	// assignation of a_{1}, b_{1}

	{
		auto assignation = build_ast_test("a_{1}, b_{1} = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i32", int32_t, -3);
	}
}

TEST_CASE("declare a_{1}: i32; declare b_{1}: i32; a_1, b_{1} = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i32", int32_t);

	// assignation of a_1, b_{1}

	{
		auto assignation = build_ast_test("a_1, b_{1} = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i32", int32_t, -3);
	}
}

TEST_CASE("declare a_{1}: i32; declare b_{1}: i32; a_{1}, b_1 = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i32", int32_t);

	// assignation of a_{1}, b_1

	{
		auto assignation = build_ast_test("a_{1}, b_1 = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i32", int32_t, -3);
	}
}

TEST_CASE("declare a_{1}: i32; declare b_{1}: i32; a_1, b_1 = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i32;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i32", int32_t);

	// assignation of a_1, b_1

	{
		auto assignation = build_ast_test("a_1, b_1 = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i32", int32_t, -3);
	}
}

TEST_CASE("declare a_{1}: i16; declare b_{1}: i16; a_{1}, b_{1} = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i16", int16_t);

	// assignation of a_{1}, b_{1}

	{
		auto assignation = build_ast_test("a_{1}, b_{1} = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i16", int16_t, -3);
	}
}

TEST_CASE("declare a_{1}: i16; declare b_{1}: i16; a_1, b_{1} = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i16", int16_t);

	// assignation of a_1, b_{1}

	{
		auto assignation = build_ast_test("a_1, b_{1} = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i16", int16_t, -3);
	}
}

TEST_CASE("declare a_{1}: i16; declare b_{1}: i16; a_{1}, b_1 = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i16", int16_t);

	// assignation of a_{1}, b_1

	{
		auto assignation = build_ast_test("a_{1}, b_1 = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i16", int16_t, -3);
	}
}

TEST_CASE("declare a_{1}: i16; declare b_{1}: i16; a_1, b_1 = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i16;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i16", int16_t);

	// assignation of a_1, b_1

	{
		auto assignation = build_ast_test("a_1, b_1 = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i16", int16_t, -3);
	}
}

TEST_CASE("declare a_{1}: i8; declare b_{1}: i8; a_{1}, b_{1} = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i8", int8_t);

	// assignation of a_{1}, b_{1}

	{
		auto assignation = build_ast_test("a_{1}, b_{1} = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i8", int8_t, -3);
	}
}

TEST_CASE("declare a_{1}: i8; declare b_{1}: i8; a_1, b_{1} = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i8", int8_t);

	// assignation of a_1, b_{1}

	{
		auto assignation = build_ast_test("a_1, b_{1} = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i8", int8_t, -3);
	}
}

TEST_CASE("declare a_{1}: i8; declare b_{1}: i8; a_{1}, b_1 = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i8", int8_t);

	// assignation of a_{1}, b_1

	{
		auto assignation = build_ast_test("a_{1}, b_1 = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i8", int8_t, -3);
	}
}

TEST_CASE("declare a_{1}: i8; declare b_{1}: i8; a_1, b_1 = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration a

	{
		auto declaration =
			build_ast_test("declare a_{1}: i8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	// declaration b

	{
		auto declaration =
			build_ast_test("declare b_{1}: i8;", &ale::parser::Parser::parse_declaration);
		REQUIRE(declaration.has_value());
		auto declaration_node = std::move(*declaration);

		const auto eval_declaration = intlib::ast::interpret_node(ctx, declaration_node);
		CHECK(eval_declaration.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_declaration));
	}

	CHECK_VALUELESS_VARIABLE("a_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("b_1", false, "i8", int8_t);

	// assignation of a_1, b_1

	{
		auto assignation = build_ast_test("a_1, b_1 = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
		CHECK_VALUED_VARIABLE("b_1", false, "i8", int8_t, -3);
	}
}

MAIN_TESTS;
