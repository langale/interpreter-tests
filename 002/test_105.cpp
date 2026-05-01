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
TEST_CASE("declare a, d_{1} , ... , d_{5}, b: u64;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, d_{1} , ... , d_{5}, b: u64;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u64", uint64_t);
}

// clang-format off
TEST_CASE("declare a, d_{1} , ... , d_{5}, b: u32;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, d_{1} , ... , d_{5}, b: u32;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u32", uint32_t);
}

// clang-format off
TEST_CASE("declare a, d_{1} , ... , d_{5}, b: u16;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, d_{1} , ... , d_{5}, b: u16;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u16", uint16_t);
}

// clang-format off
TEST_CASE("declare a, d_{1} , ... , d_{5}, b: u8;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, d_{1} , ... , d_{5}, b: u8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u8", uint8_t);
}

// clang-format off
TEST_CASE("declare a, d_{1} , ... , d_{5}, b: i64;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, d_{1} , ... , d_{5}, b: i64;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i64", int64_t);
}

// clang-format off
TEST_CASE("declare a, d_{1} , ... , d_{5}, b: i32;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, d_{1} , ... , d_{5}, b: i32;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i32", int32_t);
}

// clang-format off
TEST_CASE("declare a, d_{1} , ... , d_{5}, b: i16;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, d_{1} , ... , d_{5}, b: i16;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i16", int16_t);
}

// clang-format off
TEST_CASE("declare a, d_{1} , ... , d_{5}, b: i8;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, d_{1} , ... , d_{5}, b: i8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i8", int8_t);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{5}, a, b: u64;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare d_{1} , ... , d_{5}, a, b: u64;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("a", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u64", uint64_t);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{5}, a, b: u32;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare d_{1} , ... , d_{5}, a, b: u32;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("a", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u32", uint32_t);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{5}, a, b: u16;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare d_{1} , ... , d_{5}, a, b: u16;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("a", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u16", uint16_t);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{5}, a, b: u8;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare d_{1} , ... , d_{5}, a, b: u8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("a", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u8", uint8_t);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{5}, a, b: i64;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare d_{1} , ... , d_{5}, a, b: i64;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("a", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i64", int64_t);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{5}, a, b: i32;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare d_{1} , ... , d_{5}, a, b: i32;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("a", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i32", int32_t);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{5}, a, b: i16;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare d_{1} , ... , d_{5}, a, b: i16;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("a", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i16", int16_t);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{5}, a, b: i8;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare d_{1} , ... , d_{5}, a, b: i8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("a", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i8", int8_t);
}

// clang-format off
TEST_CASE("declare a, b, d_{1} , ... , d_{5}, c: u64;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, b, d_{1} , ... , d_{5}, c: u64;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("c", false, "u64", uint64_t);
}

// clang-format off
TEST_CASE("declare a, b, d_{1} , ... , d_{5}, c: u32;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, b, d_{1} , ... , d_{5}, c: u32;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("c", false, "u32", uint32_t);
}

// clang-format off
TEST_CASE("declare a, b, d_{1} , ... , d_{5}, c: u16;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, b, d_{1} , ... , d_{5}, c: u16;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("c", false, "u16", uint16_t);
}

// clang-format off
TEST_CASE("declare a, b, d_{1} , ... , d_{5}, c: u8;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, b, d_{1} , ... , d_{5}, c: u8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("c", false, "u8", uint8_t);
}

// clang-format off
TEST_CASE("declare a, b, d_{1} , ... , d_{5}, c: i64;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, b, d_{1} , ... , d_{5}, c: i64;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("c", false, "i64", int64_t);
}

// clang-format off
TEST_CASE("declare a, b, d_{1} , ... , d_{5}, c: i32;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, b, d_{1} , ... , d_{5}, c: i32;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("c", false, "i32", int32_t);
}

// clang-format off
TEST_CASE("declare a, b, d_{1} , ... , d_{5}, c: i16;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, b, d_{1} , ... , d_{5}, c: i16;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("c", false, "i16", int16_t);
}

// clang-format off
TEST_CASE("declare a, b, d_{1} , ... , d_{5}, c: i8;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare a, b, d_{1} , ... , d_{5}, c: i8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("a", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("c", false, "i8", int8_t);
}

// clang-format off
TEST_CASE("declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u64;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u64;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("k_3_4", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("c", false, "u64", uint64_t);
}

// clang-format off
TEST_CASE("declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u32;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u32;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("k_3_4", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("c", false, "u32", uint32_t);
}

// clang-format off
TEST_CASE("declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u16;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u16;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("k_3_4", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("c", false, "u16", uint16_t);
}

// clang-format off
TEST_CASE("declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u8;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("k_3_4", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("c", false, "u8", uint8_t);
}

// clang-format off
TEST_CASE("declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i64;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i64;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("k_3_4", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("c", false, "i64", int64_t);
}

// clang-format off
TEST_CASE("declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i32;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i32;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("k_3_4", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("c", false, "i32", int32_t);
}

// clang-format off
TEST_CASE("declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i16;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i16;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("k_3_4", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("c", false, "i16", int16_t);
}

// clang-format off
TEST_CASE("declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i8;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"declare k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("k_3_4", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_5", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("c", false, "i8", int8_t);
}

MAIN_TESTS;
