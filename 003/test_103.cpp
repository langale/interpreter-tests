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

TEST_CASE("declare a, b: u64; a = 4; b = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("declare a, b: u64;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	CHECK_VALUELESS_VARIABLE("a", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u64", uint64_t);

	// assignation of a

	{
		auto assignation = build_ast_test("a = 4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 4);
		CHECK_VALUELESS_VARIABLE("b", false, "u64", uint64_t);
	}

	// assignation of b

	{
		auto assignation = build_ast_test("b = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_b = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_b.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_b));

		CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 4);
		CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 3);
	}
}

TEST_CASE("declare a, b: u32; a = 4; b = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("declare a, b: u32;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	CHECK_VALUELESS_VARIABLE("a", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u32", uint32_t);

	// assignation of a

	{
		auto assignation = build_ast_test("a = 4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 4);
		CHECK_VALUELESS_VARIABLE("b", false, "u32", uint32_t);
	}

	// assignation of b

	{
		auto assignation = build_ast_test("b = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_b = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_b.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_b));

		CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 4);
		CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 3);
	}
}

TEST_CASE("declare a, b: u16; a = 4; b = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("declare a, b: u16;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	CHECK_VALUELESS_VARIABLE("a", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u16", uint16_t);

	// assignation of a

	{
		auto assignation = build_ast_test("a = 4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 4);
		CHECK_VALUELESS_VARIABLE("b", false, "u16", uint16_t);
	}

	// assignation of b

	{
		auto assignation = build_ast_test("b = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_b = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_b.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_b));

		CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 4);
		CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 3);
	}
}

TEST_CASE("declare a, b: u8; a = 4; b = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("declare a, b: u8;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	CHECK_VALUELESS_VARIABLE("a", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u8", uint8_t);

	// assignation of a

	{
		auto assignation = build_ast_test("a = 4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 4);
		CHECK_VALUELESS_VARIABLE("b", false, "u8", uint8_t);
	}

	// assignation of b

	{
		auto assignation = build_ast_test("b = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_b = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_b.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_b));

		CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 4);
		CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 3);
	}
}

TEST_CASE("declare a, b: i64; a = -4; b = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("declare a, b: i64;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	CHECK_VALUELESS_VARIABLE("a", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i64", int64_t);

	// assignation of a

	{
		auto assignation = build_ast_test("a = -4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -4);
		CHECK_VALUELESS_VARIABLE("b", false, "i64", int64_t);
	}

	// assignation of b

	{
		auto assignation = build_ast_test("b = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_b = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_b.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_b));

		CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -4);
		CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -3);
	}
}

TEST_CASE("declare a, b: i32; a = -4; b = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("declare a, b: i32;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	CHECK_VALUELESS_VARIABLE("a", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i32", int32_t);

	// assignation of a

	{
		auto assignation = build_ast_test("a = -4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -4);
		CHECK_VALUELESS_VARIABLE("b", false, "i32", int32_t);
	}

	// assignation of b

	{
		auto assignation = build_ast_test("b = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_b = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_b.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_b));

		CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -4);
		CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -3);
	}
}

TEST_CASE("declare a, b: i16; a = -4; b = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("declare a, b: i16;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	CHECK_VALUELESS_VARIABLE("a", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i16", int16_t);

	// assignation of a

	{
		auto assignation = build_ast_test("a = -4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -4);
		CHECK_VALUELESS_VARIABLE("b", false, "i16", int16_t);
	}

	// assignation of b

	{
		auto assignation = build_ast_test("b = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_b = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_b.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_b));

		CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -4);
		CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -3);
	}
}

TEST_CASE("declare a, b: i8; a = -4; b = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("declare a, b: i8;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	CHECK_VALUELESS_VARIABLE("a", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i8", int8_t);

	// assignation of a

	{
		auto assignation = build_ast_test("a = -4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_a = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_a.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_a));

		CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -4);
		CHECK_VALUELESS_VARIABLE("b", false, "i8", int8_t);
	}

	// assignation of b

	{
		auto assignation = build_ast_test("b = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass_b = intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass_b.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass_b));

		CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -4);
		CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -3);
	}
}

MAIN_TESTS;
