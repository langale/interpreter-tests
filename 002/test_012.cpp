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
TEST_CASE("let b: u64 = 5; let a_{1} , ... , a_{5}: u64 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b: u64 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: u64 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("let b: u32 = 5; let a_{1} , ... , a_{5}: u32 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b: u32 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: u32 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("let b: u16 = 5; let a_{1} , ... , a_{5}: u16 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b: u16 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: u16 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("let b: u8 = 5; let a_{1} , ... , a_{5}: u8 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b: u8 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: u8 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("let b: i64 = -5; let a_{1} , ... , a_{5}: i64 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b: i64 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: i64 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_5", false, "i64", int64_t, -5);
}

// clang-format off
TEST_CASE("let b: i32 = -5; let a_{1} , ... , a_{5}: i32 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b: i32 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: i32 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_5", false, "i32", int32_t, -5);
}

// clang-format off
TEST_CASE("let b: i16 = -5; let a_{1} , ... , a_{5}: i16 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b: i16 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: i16 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_5", false, "i16", int16_t, -5);
}

// clang-format off
TEST_CASE("let b: i8 = -5; let a_{1} , ... , a_{5}: i8 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b: i8 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: i8 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_5", false, "i8", int8_t, -5);
}

// clang-format off
TEST_CASE("let k_{3}_{4}: u64 = 5; let a_{1} , ... , a_{5}: u64 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k_{3}_{4}: u64 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", false, "u64", uint64_t, 5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: u64 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("let k_{3}_{4}: u32 = 5; let a_{1} , ... , a_{5}: u32 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k_{3}_{4}: u32 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", false, "u32", uint32_t, 5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: u32 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("let k_{3}_{4}: u16 = 5; let a_{1} , ... , a_{5}: u16 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k_{3}_{4}: u16 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", false, "u16", uint16_t, 5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: u16 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("let k_{3}_{4}: u8 = 5; let a_{1} , ... , a_{5}: u8 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k_{3}_{4}: u8 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", false, "u8", uint8_t, 5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: u8 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("let k_{3}_{4}: i64 = -5; let a_{1} , ... , a_{5}: i64 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k_{3}_{4}: i64 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", false, "i64", int64_t, -5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: i64 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_5", false, "i64", int64_t, -5);
}

// clang-format off
TEST_CASE("let k_{3}_{4}: i32 = -5; let a_{1} , ... , a_{5}: i32 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k_{3}_{4}: i32 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", false, "i32", int32_t, -5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: i32 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_5", false, "i32", int32_t, -5);
}

// clang-format off
TEST_CASE("let k_{3}_{4}: i16 = -5; let a_{1} , ... , a_{5}: i16 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k_{3}_{4}: i16 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", false, "i16", int16_t, -5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: i16 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_5", false, "i16", int16_t, -5);
}

// clang-format off
TEST_CASE("let k_{3}_{4}: i8 = -5; let a_{1} , ... , a_{5}: i8 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k_{3}_{4}: i8 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", false, "i8", int8_t, -5);

	auto res_1 = build_ast_test(
		"let a_{1} , ... , a_{5}: i8 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_5", false, "i8", int8_t, -5);
}

MAIN_TESTS;
