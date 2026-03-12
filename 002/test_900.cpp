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

#include <ale/parser/declaration.hpp>
#include <ale/parser/assignation.hpp>

#include <intlib/detail/any_type.hpp>

#include <tests/lib/utils.hpp>

TEST_CASE("const a: u64 = 5; a = 4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("const a: u64 = 5;", ale::parser::parse_declaration);
	CHECK(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	CHECK(eval_declaration.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_declaration));

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<uint64_t>(var.value));
		CHECK_EQ(std::any_cast<uint64_t>(var.value), 5);
	}

	// assignation

	auto assignation = build_ast_test("a = 4;", ale::parser::parse_assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	CHECK(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.error.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: u32 = 5; a = 4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("const a: u32 = 5;", ale::parser::parse_declaration);
	CHECK(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	CHECK(eval_declaration.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_declaration));

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<uint32_t>(var.value));
		CHECK_EQ(std::any_cast<uint32_t>(var.value), 5);
	}

	// assignation

	auto assignation = build_ast_test("a = 4;", ale::parser::parse_assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	CHECK(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.error.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: u16 = 5; a = 4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("const a: u16 = 5;", ale::parser::parse_declaration);
	CHECK(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	CHECK(eval_declaration.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_declaration));

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<uint16_t>(var.value));
		CHECK_EQ(std::any_cast<uint16_t>(var.value), 5);
	}

	// assignation

	auto assignation = build_ast_test("a = 4;", ale::parser::parse_assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	CHECK(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.error.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: u8 = 5; a = 4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("const a: u8 = 5;", ale::parser::parse_declaration);
	CHECK(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	CHECK(eval_declaration.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_declaration));

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<uint8_t>(var.value));
		CHECK_EQ(std::any_cast<uint8_t>(var.value), 5);
	}

	// assignation

	auto assignation = build_ast_test("a = 4;", ale::parser::parse_assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	CHECK(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.error.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: i64 = -5; a = -4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("const a: i64 = -5;", ale::parser::parse_declaration);
	CHECK(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	CHECK(eval_declaration.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_declaration));

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<int64_t>(var.value));
		CHECK_EQ(std::any_cast<int64_t>(var.value), -5);
	}

	// assignation

	auto assignation =
		build_ast_test("a = -4;", ale::parser::parse_assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	CHECK(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.error.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: i32 = -5; a = -4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("const a: i32 = -5;", ale::parser::parse_declaration);
	CHECK(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	CHECK(eval_declaration.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_declaration));

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<int32_t>(var.value));
		CHECK_EQ(std::any_cast<int32_t>(var.value), -5);
	}

	// assignation

	auto assignation =
		build_ast_test("a = -4;", ale::parser::parse_assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	CHECK(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.error.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: i16 = -5; a = -4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("const a: i16 = -5;", ale::parser::parse_declaration);
	CHECK(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	CHECK(eval_declaration.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_declaration));

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<int16_t>(var.value));
		CHECK_EQ(std::any_cast<int16_t>(var.value), -5);
	}

	// assignation

	auto assignation =
		build_ast_test("a = -4;", ale::parser::parse_assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	CHECK(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.error.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

TEST_CASE("const a: i8 = -5; a = -4;")
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx{.memory = mem};

	// declaration

	auto declaration =
		build_ast_test("const a: i8 = -5;", ale::parser::parse_declaration);
	CHECK(declaration.has_value());
	auto declaration_node = std::move(*declaration);

	const auto eval_declaration =
		intlib::ast::interpret_node(ctx, declaration_node);
	CHECK(eval_declaration.has_value());
	CHECK(intlib::detail::is_type<void>(*eval_declaration));

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<int8_t>(var.value));
		CHECK_EQ(std::any_cast<int8_t>(var.value), -5);
	}

	// assignation

	auto assignation =
		build_ast_test("a = -4;", ale::parser::parse_assignation);
	CHECK(assignation.has_value());
	auto assignation_node = std::move(*assignation);

	const auto eval_assignation =
		intlib::ast::interpret_node(ctx, assignation_node);
	CHECK(not eval_assignation.has_value());

	const auto& err = eval_assignation.error();
	CHECK_EQ(
		err.error.at(0),
		intlib::ast::evaluation_error_e::
			Memory_Attempt_To_Assign_Value_To_Constant_Variable
	);
}

MAIN_TESTS;
