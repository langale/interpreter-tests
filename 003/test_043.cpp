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

#include <intlib/detail/type_string_cpp.hpp>
#include <intlib/detail/type_string_ale.hpp>
#include "lib/utils.hpp"

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u64 = 1, ..., 6; u, v, w, x, y, z = 10, 11, 12, ..., 15;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u64 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 6);

	auto assignation_1 = build_ast_test(
		"u, v, w, x, y, z = 10, 11, 12, ..., 15;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("v", false, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 15);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u32 = 1, ..., 6; u, v, w, x, y, z = 10, 11, 12, ..., 15;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u32 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 6);

	auto assignation_1 = build_ast_test(
		"u, v, w, x, y, z = 10, 11, 12, ..., 15;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("v", false, "u32", uint32_t, 11);
	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 15);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u16 = 1, ..., 6; u, v, w, x, y, z = 10, 11, 12, ..., 15;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u16 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 6);

	auto assignation_1 = build_ast_test(
		"u, v, w, x, y, z = 10, 11, 12, ..., 15;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("v", false, "u16", uint16_t, 11);
	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 15);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u8 = 1, ..., 6; u, v, w, x, y, z = 10, 11, 12, ..., 15;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u8 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 6);

	auto assignation_1 = build_ast_test(
		"u, v, w, x, y, z = 10, 11, 12, ..., 15;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("v", false, "u8", uint8_t, 11);
	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 15);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i64 = -6, ..., -1; u, v, w, x, y, z = -12, -11, -10, ..., -7;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i64 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -1);

	auto assignation_1 = build_ast_test(
		"u, v, w, x, y, z = -12, -11, -10, ..., -7;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("v", false, "i64", int64_t, -11);
	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -7);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i32 = -6, ..., -1; u, v, w, x, y, z = -12, -11, -10, ..., -7;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i32 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -1);

	auto assignation_1 = build_ast_test(
		"u, v, w, x, y, z = -12, -11, -10, ..., -7;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("v", false, "i32", int32_t, -11);
	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -7);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i16 = -6, ..., -1; u, v, w, x, y, z = -12, -11, -10, ..., -7;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i16 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -1);

	auto assignation_1 = build_ast_test(
		"u, v, w, x, y, z = -12, -11, -10, ..., -7;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("v", false, "i16", int16_t, -11);
	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -7);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i8 = -6, ..., -1; u, v, w, x, y, z = -12, -11, -10, ..., -7;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i8 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -1);

	auto assignation_1 = build_ast_test(
		"u, v, w, x, y, z = -12, -11, -10, ..., -7;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("v", false, "i8", int8_t, -11);
	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -7);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u64 = 1, ..., 6; let a, b: u64 = 12, 15; u, v, w, x, y, z = 10, 11, a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u64 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 6);

	auto declaration_1 = build_ast_test(
		"let a, b: u64 = 12, 15;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 15);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = 10, 11, a, ..., b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("v", false, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 15);
	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 15);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u32 = 1, ..., 6; let a, b: u32 = 12, 15; u, v, w, x, y, z = 10, 11, a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u32 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 6);

	auto declaration_1 = build_ast_test(
		"let a, b: u32 = 12, 15;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 15);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = 10, 11, a, ..., b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("v", false, "u32", uint32_t, 11);
	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 15);
	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 15);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u16 = 1, ..., 6; let a, b: u16 = 12, 15; u, v, w, x, y, z = 10, 11, a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u16 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 6);

	auto declaration_1 = build_ast_test(
		"let a, b: u16 = 12, 15;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 15);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = 10, 11, a, ..., b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("v", false, "u16", uint16_t, 11);
	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 15);
	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 15);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u8 = 1, ..., 6; let a, b: u8 = 12, 15; u, v, w, x, y, z = 10, 11, a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u8 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 6);

	auto declaration_1 = build_ast_test(
		"let a, b: u8 = 12, 15;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 15);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = 10, 11, a, ..., b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("v", false, "u8", uint8_t, 11);
	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 15);
	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 15);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i64 = -6, ..., -1; let a, b: i64 = -10, -7; u, v, w, x, y, z = -12, -11, a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i64 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -1);

	auto declaration_1 = build_ast_test(
		"let a, b: i64 = -10, -7;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -7);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = -12, -11, a, ..., b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("v", false, "i64", int64_t, -11);
	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -7);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i32 = -6, ..., -1; let a, b: i32 = -10, -7; u, v, w, x, y, z = -12, -11, a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i32 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -1);

	auto declaration_1 = build_ast_test(
		"let a, b: i32 = -10, -7;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -7);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = -12, -11, a, ..., b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("v", false, "i32", int32_t, -11);
	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -7);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i16 = -6, ..., -1; let a, b: i16 = -10, -7; u, v, w, x, y, z = -12, -11, a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i16 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -1);

	auto declaration_1 = build_ast_test(
		"let a, b: i16 = -10, -7;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -7);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = -12, -11, a, ..., b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("v", false, "i16", int16_t, -11);
	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -7);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i8 = -6, ..., -1; let a, b: i8 = -10, -7; u, v, w, x, y, z = -12, -11, a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i8 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -1);

	auto declaration_1 = build_ast_test(
		"let a, b: i8 = -10, -7;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -7);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = -12, -11, a, ..., b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("v", false, "i8", int8_t, -11);
	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -7);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u64 = 1, ..., 6; let a, b: u64 = 55, 66; u, v, w, x, y, z = a, b, 12, ..., 15;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u64 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 6);

	auto declaration_1 = build_ast_test(
		"let a, b: u64 = 55, 66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 66);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = a, b, 12, ..., 15;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u64", uint64_t, 55);
	CHECK_VALUED_VARIABLE("v", false, "u64", uint64_t, 66);
	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 15);
	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 66);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u32 = 1, ..., 6; let a, b: u32 = 55, 66; u, v, w, x, y, z = a, b, 12, ..., 15;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u32 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 6);

	auto declaration_1 = build_ast_test(
		"let a, b: u32 = 55, 66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 66);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = a, b, 12, ..., 15;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u32", uint32_t, 55);
	CHECK_VALUED_VARIABLE("v", false, "u32", uint32_t, 66);
	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 15);
	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 66);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u16 = 1, ..., 6; let a, b: u16 = 55, 66; u, v, w, x, y, z = a, b, 12, ..., 15;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u16 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 6);

	auto declaration_1 = build_ast_test(
		"let a, b: u16 = 55, 66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 66);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = a, b, 12, ..., 15;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u16", uint16_t, 55);
	CHECK_VALUED_VARIABLE("v", false, "u16", uint16_t, 66);
	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 15);
	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 66);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u8 = 1, ..., 6; let a, b: u8 = 55, 66; u, v, w, x, y, z = a, b, 12, ..., 15;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u8 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 6);

	auto declaration_1 = build_ast_test(
		"let a, b: u8 = 55, 66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 66);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = a, b, 12, ..., 15;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u8", uint8_t, 55);
	CHECK_VALUED_VARIABLE("v", false, "u8", uint8_t, 66);
	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 15);
	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 66);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i64 = -6, ..., -1; let a, b: i64 = -55, -66; u, v, w, x, y, z = a, b, -10, ..., -7;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i64 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -1);

	auto declaration_1 = build_ast_test(
		"let a, b: i64 = -55, -66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -66);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = a, b, -10, ..., -7;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i64", int64_t, -55);
	CHECK_VALUED_VARIABLE("v", false, "i64", int64_t, -66);
	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -66);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i32 = -6, ..., -1; let a, b: i32 = -55, -66; u, v, w, x, y, z = a, b, -10, ..., -7;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i32 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -1);

	auto declaration_1 = build_ast_test(
		"let a, b: i32 = -55, -66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -66);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = a, b, -10, ..., -7;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i32", int32_t, -55);
	CHECK_VALUED_VARIABLE("v", false, "i32", int32_t, -66);
	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -66);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i16 = -6, ..., -1; let a, b: i16 = -55, -66; u, v, w, x, y, z = a, b, -10, ..., -7;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i16 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -1);

	auto declaration_1 = build_ast_test(
		"let a, b: i16 = -55, -66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -66);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = a, b, -10, ..., -7;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i16", int16_t, -55);
	CHECK_VALUED_VARIABLE("v", false, "i16", int16_t, -66);
	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -66);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i8 = -6, ..., -1; let a, b: i8 = -55, -66; u, v, w, x, y, z = a, b, -10, ..., -7;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i8 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -1);

	auto declaration_1 = build_ast_test(
		"let a, b: i8 = -55, -66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -66);

	auto assignation_2 = build_ast_test(
		"u, v, w, x, y, z = a, b, -10, ..., -7;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i8", int8_t, -55);
	CHECK_VALUED_VARIABLE("v", false, "i8", int8_t, -66);
	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -66);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u64 = 1, ..., 6; let a, b: u64 = 55, 66; let c, d: u64 = 12, 15; u, v, w, x, y, z = a, b, c, ..., d;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u64 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 6);

	auto declaration_1 = build_ast_test(
		"let a, b: u64 = 55, 66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 66);

	auto declaration_2 = build_ast_test(
		"let c, d: u64 = 12, 15;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_2.has_value());

	auto decl_node_2 = std::move(*declaration_2);
	const auto eval_decl_2 = intlib::ast::interpret_node(ctx, decl_node_2);
	REQUIRE(eval_decl_2.has_value());

	const auto& result_decl_2 = *eval_decl_2;
	REQUIRE_EQ(result_decl_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_2.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("d", false, "u64", uint64_t, 15);

	auto assignation_3 = build_ast_test(
		"u, v, w, x, y, z = a, b, c, ..., d;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u64", uint64_t, 55);
	CHECK_VALUED_VARIABLE("v", false, "u64", uint64_t, 66);
	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 15);
	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 66);
	CHECK_VALUED_VARIABLE("c", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("d", false, "u64", uint64_t, 15);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u32 = 1, ..., 6; let a, b: u32 = 55, 66; let c, d: u32 = 12, 15; u, v, w, x, y, z = a, b, c, ..., d;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u32 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 6);

	auto declaration_1 = build_ast_test(
		"let a, b: u32 = 55, 66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 66);

	auto declaration_2 = build_ast_test(
		"let c, d: u32 = 12, 15;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_2.has_value());

	auto decl_node_2 = std::move(*declaration_2);
	const auto eval_decl_2 = intlib::ast::interpret_node(ctx, decl_node_2);
	REQUIRE(eval_decl_2.has_value());

	const auto& result_decl_2 = *eval_decl_2;
	REQUIRE_EQ(result_decl_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_2.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("d", false, "u32", uint32_t, 15);

	auto assignation_3 = build_ast_test(
		"u, v, w, x, y, z = a, b, c, ..., d;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u32", uint32_t, 55);
	CHECK_VALUED_VARIABLE("v", false, "u32", uint32_t, 66);
	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 15);
	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 66);
	CHECK_VALUED_VARIABLE("c", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("d", false, "u32", uint32_t, 15);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u16 = 1, ..., 6; let a, b: u16 = 55, 66; let c, d: u16 = 12, 15; u, v, w, x, y, z = a, b, c, ..., d;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u16 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 6);

	auto declaration_1 = build_ast_test(
		"let a, b: u16 = 55, 66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 66);

	auto declaration_2 = build_ast_test(
		"let c, d: u16 = 12, 15;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_2.has_value());

	auto decl_node_2 = std::move(*declaration_2);
	const auto eval_decl_2 = intlib::ast::interpret_node(ctx, decl_node_2);
	REQUIRE(eval_decl_2.has_value());

	const auto& result_decl_2 = *eval_decl_2;
	REQUIRE_EQ(result_decl_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_2.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("d", false, "u16", uint16_t, 15);

	auto assignation_3 = build_ast_test(
		"u, v, w, x, y, z = a, b, c, ..., d;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u16", uint16_t, 55);
	CHECK_VALUED_VARIABLE("v", false, "u16", uint16_t, 66);
	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 15);
	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 66);
	CHECK_VALUED_VARIABLE("c", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("d", false, "u16", uint16_t, 15);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: u8 = 1, ..., 6; let a, b: u8 = 55, 66; let c, d: u8 = 12, 15; u, v, w, x, y, z = a, b, c, ..., d;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: u8 = 1, ..., 6;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("v", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 6);

	auto declaration_1 = build_ast_test(
		"let a, b: u8 = 55, 66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 66);

	auto declaration_2 = build_ast_test(
		"let c, d: u8 = 12, 15;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_2.has_value());

	auto decl_node_2 = std::move(*declaration_2);
	const auto eval_decl_2 = intlib::ast::interpret_node(ctx, decl_node_2);
	REQUIRE(eval_decl_2.has_value());

	const auto& result_decl_2 = *eval_decl_2;
	REQUIRE_EQ(result_decl_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_2.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("d", false, "u8", uint8_t, 15);

	auto assignation_3 = build_ast_test(
		"u, v, w, x, y, z = a, b, c, ..., d;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "u8", uint8_t, 55);
	CHECK_VALUED_VARIABLE("v", false, "u8", uint8_t, 66);
	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 13);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 15);
	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 55);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 66);
	CHECK_VALUED_VARIABLE("c", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("d", false, "u8", uint8_t, 15);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i64 = -6, ..., -1; let a, b: i64 = -55, -66; let c, d: i64 = -10, -7; u, v, w, x, y, z = a, b, c, ..., d;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i64 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -1);

	auto declaration_1 = build_ast_test(
		"let a, b: i64 = -55, -66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -66);

	auto declaration_2 = build_ast_test(
		"let c, d: i64 = -10, -7;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_2.has_value());

	auto decl_node_2 = std::move(*declaration_2);
	const auto eval_decl_2 = intlib::ast::interpret_node(ctx, decl_node_2);
	REQUIRE(eval_decl_2.has_value());

	const auto& result_decl_2 = *eval_decl_2;
	REQUIRE_EQ(result_decl_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_2.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("d", false, "i64", int64_t, -7);

	auto assignation_3 = build_ast_test(
		"u, v, w, x, y, z = a, b, c, ..., d;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i64", int64_t, -55);
	CHECK_VALUED_VARIABLE("v", false, "i64", int64_t, -66);
	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -66);
	CHECK_VALUED_VARIABLE("c", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("d", false, "i64", int64_t, -7);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i32 = -6, ..., -1; let a, b: i32 = -55, -66; let c, d: i32 = -10, -7; u, v, w, x, y, z = a, b, c, ..., d;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i32 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -1);

	auto declaration_1 = build_ast_test(
		"let a, b: i32 = -55, -66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -66);

	auto declaration_2 = build_ast_test(
		"let c, d: i32 = -10, -7;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_2.has_value());

	auto decl_node_2 = std::move(*declaration_2);
	const auto eval_decl_2 = intlib::ast::interpret_node(ctx, decl_node_2);
	REQUIRE(eval_decl_2.has_value());

	const auto& result_decl_2 = *eval_decl_2;
	REQUIRE_EQ(result_decl_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_2.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("d", false, "i32", int32_t, -7);

	auto assignation_3 = build_ast_test(
		"u, v, w, x, y, z = a, b, c, ..., d;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i32", int32_t, -55);
	CHECK_VALUED_VARIABLE("v", false, "i32", int32_t, -66);
	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -66);
	CHECK_VALUED_VARIABLE("c", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("d", false, "i32", int32_t, -7);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i16 = -6, ..., -1; let a, b: i16 = -55, -66; let c, d: i16 = -10, -7; u, v, w, x, y, z = a, b, c, ..., d;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i16 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -1);

	auto declaration_1 = build_ast_test(
		"let a, b: i16 = -55, -66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -66);

	auto declaration_2 = build_ast_test(
		"let c, d: i16 = -10, -7;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_2.has_value());

	auto decl_node_2 = std::move(*declaration_2);
	const auto eval_decl_2 = intlib::ast::interpret_node(ctx, decl_node_2);
	REQUIRE(eval_decl_2.has_value());

	const auto& result_decl_2 = *eval_decl_2;
	REQUIRE_EQ(result_decl_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_2.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("d", false, "i16", int16_t, -7);

	auto assignation_3 = build_ast_test(
		"u, v, w, x, y, z = a, b, c, ..., d;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i16", int16_t, -55);
	CHECK_VALUED_VARIABLE("v", false, "i16", int16_t, -66);
	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -66);
	CHECK_VALUED_VARIABLE("c", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("d", false, "i16", int16_t, -7);
}

// clang-format off
TEST_CASE("let u, v, w, x, y, z: i8 = -6, ..., -1; let a, b: i8 = -55, -66; let c, d: i8 = -10, -7; u, v, w, x, y, z = a, b, c, ..., d;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let u, v, w, x, y, z: i8 = -6, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("v", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -1);

	auto declaration_1 = build_ast_test(
		"let a, b: i8 = -55, -66;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -66);

	auto declaration_2 = build_ast_test(
		"let c, d: i8 = -10, -7;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_2.has_value());

	auto decl_node_2 = std::move(*declaration_2);
	const auto eval_decl_2 = intlib::ast::interpret_node(ctx, decl_node_2);
	REQUIRE(eval_decl_2.has_value());

	const auto& result_decl_2 = *eval_decl_2;
	REQUIRE_EQ(result_decl_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_2.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("d", false, "i8", int8_t, -7);

	auto assignation_3 = build_ast_test(
		"u, v, w, x, y, z = a, b, c, ..., d;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("u", false, "i8", int8_t, -55);
	CHECK_VALUED_VARIABLE("v", false, "i8", int8_t, -66);
	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -9);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -55);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -66);
	CHECK_VALUED_VARIABLE("c", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("d", false, "i8", int8_t, -7);
}

MAIN_TESTS;
