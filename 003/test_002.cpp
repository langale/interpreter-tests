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

TEST_CASE("let a_{1}, ..., a_{10}: u64 = 5; a_{1} = 4; a_1 = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("let a_{1}, ..., a_{10}: u64 = 5;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	for (int i = 1; i <= 10; ++i) {
		const std::string name = make_variable_name("a", {i});
		CHECK_VALUED_VARIABLE(name, false, "u64", uint64_t, 5);
	}

	// assignation of a_{1}

	{
		auto assignation =
			build_ast_test("a_{1} = 4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 4);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "u64", uint64_t, 5);
		}
	}

	// assignation of a_1

	{
		auto assignation =
			build_ast_test("a_1 = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 3);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "u64", uint64_t, 5);
		}
	}
}

TEST_CASE("let a_{1}, ..., a_{10}: u32 = 5; a_{1} = 4; a_1 = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("let a_{1}, ..., a_{10}: u32 = 5;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	for (int i = 1; i <= 10; ++i) {
		const std::string name = make_variable_name("a", {i});
		CHECK_VALUED_VARIABLE(name, false, "u32", uint32_t, 5);
	}

	// assignation of a_{1}

	{
		auto assignation =
			build_ast_test("a_{1} = 4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 4);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "u32", uint32_t, 5);
		}
	}

	// assignation of a_1

	{
		auto assignation =
			build_ast_test("a_1 = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 3);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "u32", uint32_t, 5);
		}
	}
}

TEST_CASE("let a_{1}, ..., a_{10}: u16 = 5; a_{1} = 4; a_1 = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("let a_{1}, ..., a_{10}: u16 = 5;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	for (int i = 1; i <= 10; ++i) {
		const std::string name = make_variable_name("a", {i});
		CHECK_VALUED_VARIABLE(name, false, "u16", uint16_t, 5);
	}

	// assignation of a_{1}

	{
		auto assignation =
			build_ast_test("a_{1} = 4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 4);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "u16", uint16_t, 5);
		}
	}

	// assignation of a_1

	{
		auto assignation =
			build_ast_test("a_1 = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 3);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "u16", uint16_t, 5);
		}
	}
}

TEST_CASE("let a_{1}, ..., a_{10}: u8 = 5; a_{1} = 4; a_1 = 3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("let a_{1}, ..., a_{10}: u8 = 5;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	for (int i = 1; i <= 10; ++i) {
		const std::string name = make_variable_name("a", {i});
		CHECK_VALUED_VARIABLE(name, false, "u8", uint8_t, 5);
	}

	// assignation of a_{1}

	{
		auto assignation =
			build_ast_test("a_{1} = 4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 4);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "u8", uint8_t, 5);
		}
	}

	// assignation of a_1

	{
		auto assignation =
			build_ast_test("a_1 = 3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 3);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "u8", uint8_t, 5);
		}
	}
}

TEST_CASE("let a_{1}, ..., a_{10}: i64 = -5; a_{1} = -4; a_1 = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("let a_{1}, ..., a_{10}: i64 = -5;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	for (int i = 1; i <= 10; ++i) {
		const std::string name = make_variable_name("a", {i});
		CHECK_VALUED_VARIABLE(name, false, "i64", int64_t, -5);
	}

	// assignation of a_{1}

	{
		auto assignation =
			build_ast_test("a_{1} = -4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -4);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "i64", int64_t, -5);
		}
	}

	// assignation of a_1

	{
		auto assignation =
			build_ast_test("a_1 = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "i64", int64_t, -5);
		}
	}
}

TEST_CASE("let a_{1}, ..., a_{10}: i32 = -5; a_{1} = -4; a_1 = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("let a_{1}, ..., a_{10}: i32 = -5;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	for (int i = 1; i <= 10; ++i) {
		const std::string name = make_variable_name("a", {i});
		CHECK_VALUED_VARIABLE(name, false, "i32", int32_t, -5);
	}

	// assignation of a_{1}

	{
		auto assignation =
			build_ast_test("a_{1} = -4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -4);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "i32", int32_t, -5);
		}
	}

	// assignation of a_1

	{
		auto assignation =
			build_ast_test("a_1 = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "i32", int32_t, -5);
		}
	}
}

TEST_CASE("let a_{1}, ..., a_{10}: i16 = -5; a_{1} = -4; a_1 = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("let a_{1}, ..., a_{10}: i16 = -5;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	for (int i = 1; i <= 10; ++i) {
		const std::string name = make_variable_name("a", {i});
		CHECK_VALUED_VARIABLE(name, false, "i16", int16_t, -5);
	}

	// assignation of a_{1}

	{
		auto assignation =
			build_ast_test("a_{1} = -4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -4);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "i16", int16_t, -5);
		}
	}

	// assignation of a_1

	{
		auto assignation =
			build_ast_test("a_1 = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "i16", int16_t, -5);
		}
	}
}

TEST_CASE("let a_{1}, ..., a_{10}: i8 = -5; a_{1} = -4; a_1 = -3;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("let a_{1}, ..., a_{10}: i8 = -5;", &ale::parser::Parser::parse_declaration);
	REQUIRE(declaration.has_value());
	auto decl_node = std::move(*declaration);

	const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
	CHECK(eval_decl.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_decl));

	for (int i = 1; i <= 10; ++i) {
		const std::string name = make_variable_name("a", {i});
		CHECK_VALUED_VARIABLE(name, false, "i8", int8_t, -5);
	}

	// assignation of a_{1}

	{
		auto assignation =
			build_ast_test("a_{1} = -4;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -4);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "i8", int8_t, -5);
		}
	}

	// assignation of a_1

	{
		auto assignation =
			build_ast_test("a_1 = -3;", &ale::parser::Parser::parse_assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		CHECK(eval_ass.has_value());
		CHECK(intlib::detail::is_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
		
		for (int i = 2; i <= 10; ++i) {
			const std::string name = make_variable_name("a", {i});
			CHECK_VALUED_VARIABLE(name, false, "i8", int8_t, -5);
		}
	}
}

MAIN_TESTS;
