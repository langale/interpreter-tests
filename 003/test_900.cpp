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

#include <intlib/detail/any_type.hpp>

#include "lib/utils.hpp"

TEST_CASE("const a: u64 = 5; a = 4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	// declaration

	auto declaration = build_ast_test(
		"const a: u64 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	REQUIRE(eval_declaration.has_value());
	const auto& eval_decl_wrap = *eval_declaration;
	REQUIRE_EQ(eval_decl_wrap.type, intlib::detail::type_string_cpp<void>);

	CHECK(mem.variable_exists("a"));

	CHECK_VALUED_VARIABLE("a", true, "u64", uint64_t, 5);

	// assignation

	auto assignation =
		build_ast_test("a = 4;", ale::parser::rule_e::Parse_Assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	REQUIRE(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.errors.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: u32 = 5; a = 4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	// declaration

	auto declaration = build_ast_test(
		"const a: u32 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	REQUIRE(eval_declaration.has_value());
	const auto& eval_decl_wrap = *eval_declaration;
	REQUIRE_EQ(eval_decl_wrap.type, intlib::detail::type_string_cpp<void>);

	CHECK(mem.variable_exists("a"));

	CHECK_VALUED_VARIABLE("a", true, "u32", uint32_t, 5);

	// assignation

	auto assignation =
		build_ast_test("a = 4;", ale::parser::rule_e::Parse_Assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	REQUIRE(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.errors.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: u16 = 5; a = 4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	// declaration

	auto declaration = build_ast_test(
		"const a: u16 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	REQUIRE(eval_declaration.has_value());
	const auto& eval_decl_wrap = *eval_declaration;
	REQUIRE_EQ(eval_decl_wrap.type, intlib::detail::type_string_cpp<void>);

	CHECK(mem.variable_exists("a"));

	CHECK_VALUED_VARIABLE("a", true, "u16", uint16_t, 5);

	// assignation

	auto assignation =
		build_ast_test("a = 4;", ale::parser::rule_e::Parse_Assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	REQUIRE(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.errors.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: u8 = 5; a = 4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	// declaration

	auto declaration = build_ast_test(
		"const a: u8 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	REQUIRE(eval_declaration.has_value());
	const auto& eval_decl_wrap = *eval_declaration;
	REQUIRE_EQ(eval_decl_wrap.type, intlib::detail::type_string_cpp<void>);

	CHECK(mem.variable_exists("a"));

	CHECK_VALUED_VARIABLE("a", true, "u8", uint8_t, 5);

	// assignation

	auto assignation =
		build_ast_test("a = 4;", ale::parser::rule_e::Parse_Assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	REQUIRE(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.errors.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: i64 = -5; a = -4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	// declaration

	auto declaration = build_ast_test(
		"const a: i64 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	REQUIRE(eval_declaration.has_value());
	const auto& eval_decl_wrap = *eval_declaration;
	REQUIRE_EQ(eval_decl_wrap.type, intlib::detail::type_string_cpp<void>);

	CHECK(mem.variable_exists("a"));

	CHECK_VALUED_VARIABLE("a", true, "i64", int64_t, -5);

	// assignation

	auto assignation =
		build_ast_test("a = -4;", ale::parser::rule_e::Parse_Assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	REQUIRE(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.errors.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: i32 = -5; a = -4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	// declaration

	auto declaration = build_ast_test(
		"const a: i32 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	REQUIRE(eval_declaration.has_value());
	const auto& eval_decl_wrap = *eval_declaration;
	REQUIRE_EQ(eval_decl_wrap.type, intlib::detail::type_string_cpp<void>);

	CHECK(mem.variable_exists("a"));

	CHECK_VALUED_VARIABLE("a", true, "i32", int32_t, -5);

	// assignation

	auto assignation =
		build_ast_test("a = -4;", ale::parser::rule_e::Parse_Assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	REQUIRE(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.errors.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: i16 = -5; a = -4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	// declaration

	auto declaration = build_ast_test(
		"const a: i16 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	REQUIRE(eval_declaration.has_value());
	const auto& eval_decl_wrap = *eval_declaration;
	REQUIRE_EQ(eval_decl_wrap.type, intlib::detail::type_string_cpp<void>);

	CHECK(mem.variable_exists("a"));

	CHECK_VALUED_VARIABLE("a", true, "i16", int16_t, -5);

	// assignation

	auto assignation =
		build_ast_test("a = -4;", ale::parser::rule_e::Parse_Assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	REQUIRE(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.errors.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: i8 = -5; a = -4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	// declaration

	auto declaration = build_ast_test(
		"const a: i8 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	REQUIRE(eval_declaration.has_value());
	const auto& eval_decl_wrap = *eval_declaration;
	REQUIRE_EQ(eval_decl_wrap.type, intlib::detail::type_string_cpp<void>);

	CHECK(mem.variable_exists("a"));

	CHECK_VALUED_VARIABLE("a", true, "i8", int8_t, -5);

	// assignation

	auto assignation =
		build_ast_test("a = -4;", ale::parser::rule_e::Parse_Assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	REQUIRE(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.errors.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

MAIN_TESTS;
