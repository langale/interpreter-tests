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
TEST_CASE("const a_{1}_{10}: u64 = 1; const a, d_{1} , ... , d_{5}, b: u64 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u64 = 1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u64", uint64_t, 1);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u64 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u32 = 1; const a, d_{1} , ... , d_{5}, b: u32 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u32 = 1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u32", uint32_t, 1);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u32 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u16 = 1; const a, d_{1} , ... , d_{5}, b: u16 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u16 = 1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u16", uint16_t, 1);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u16 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u8 = 1; const a, d_{1} , ... , d_{5}, b: u8 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u8 = 1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u8", uint8_t, 1);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u8 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i64 = -1; const a, d_{1} , ... , d_{5}, b: i64 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i64 = -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i64", int64_t, -1);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i64 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i32 = -1; const a, d_{1} , ... , d_{5}, b: i32 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i32 = -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i32", int32_t, -1);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i32 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i16 = -1; const a, d_{1} , ... , d_{5}, b: i16 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i16 = -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i16", int16_t, -1);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i16 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i8 = -1; const a, d_{1} , ... , d_{5}, b: i8 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i8 = -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i8", int8_t, -1);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i8 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u64 = 0; const d_{1} , ... , d_{5}, a, b: u64 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u64 = 0;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u64", uint64_t, 0);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}, a, b: u64 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("a", true, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 0);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u32 = 0; const d_{1} , ... , d_{5}, a, b: u32 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u32 = 0;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u32", uint32_t, 0);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}, a, b: u32 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("a", true, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 0);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u16 = 0; const d_{1} , ... , d_{5}, a, b: u16 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u16 = 0;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u16", uint16_t, 0);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}, a, b: u16 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("a", true, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 0);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u8 = 0; const d_{1} , ... , d_{5}, a, b: u8 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u8 = 0;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u8", uint8_t, 0);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}, a, b: u8 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("a", true, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 0);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i64 = 0; const d_{1} , ... , d_{5}, a, b: i64 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i64 = 0;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i64", int64_t, 0);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}, a, b: i64 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, 0);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, 0);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, 0);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, 0);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, 0);
	CHECK_VALUED_VARIABLE("a", true, "i64", int64_t, 0);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, 0);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i32 = 0; const d_{1} , ... , d_{5}, a, b: i32 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i32 = 0;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i32", int32_t, 0);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}, a, b: i32 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, 0);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, 0);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, 0);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, 0);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, 0);
	CHECK_VALUED_VARIABLE("a", true, "i32", int32_t, 0);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, 0);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i16 = 0; const d_{1} , ... , d_{5}, a, b: i16 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i16 = 0;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i16", int16_t, 0);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}, a, b: i16 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, 0);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, 0);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, 0);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, 0);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, 0);
	CHECK_VALUED_VARIABLE("a", true, "i16", int16_t, 0);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, 0);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i8 = 0; const d_{1} , ... , d_{5}, a, b: i8 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i8 = 0;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i8", int8_t, 0);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}, a, b: i8 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, 0);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, 0);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, 0);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, 0);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, 0);
	CHECK_VALUED_VARIABLE("a", true, "i8", int8_t, 0);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, 0);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u64 = 1; const a, b, d_{1} , ... , d_{5}, c: u64 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u64 = 1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u64", uint64_t, 1);

	auto res_1 = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: u64 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("c", true, "u64", uint64_t, 1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u32 = 1; const a, b, d_{1} , ... , d_{5}, c: u32 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u32 = 1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u32", uint32_t, 1);

	auto res_1 = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: u32 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("c", true, "u32", uint32_t, 1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u16 = 1; const a, b, d_{1} , ... , d_{5}, c: u16 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u16 = 1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u16", uint16_t, 1);

	auto res_1 = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: u16 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("c", true, "u16", uint16_t, 1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u8 = 1; const a, b, d_{1} , ... , d_{5}, c: u8 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u8 = 1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u8", uint8_t, 1);

	auto res_1 = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: u8 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("c", true, "u8", uint8_t, 1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i64 = -1; const a, b, d_{1} , ... , d_{5}, c: i64 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i64 = -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i64", int64_t, -1);

	auto res_1 = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: i64 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("c", true, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i32 = -1; const a, b, d_{1} , ... , d_{5}, c: i32 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i32 = -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i32", int32_t, -1);

	auto res_1 = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: i32 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("c", true, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i16 = -1; const a, b, d_{1} , ... , d_{5}, c: i16 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i16 = -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i16", int16_t, -1);

	auto res_1 = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: i16 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("c", true, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i8 = -1; const a, b, d_{1} , ... , d_{5}, c: i8 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i8 = -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i8", int8_t, -1);

	auto res_1 = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: i8 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("c", true, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u64 = 1; const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u64 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u64 = 1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u64", uint64_t, 1);

	auto res_1 = build_ast_test(
		"const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u64 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("c", true, "u64", uint64_t, 1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u32 = 1; const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u32 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u32 = 1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u32", uint32_t, 1);

	auto res_1 = build_ast_test(
		"const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u32 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("c", true, "u32", uint32_t, 1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u16 = 1; const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u16 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u16 = 1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u16", uint16_t, 1);

	auto res_1 = build_ast_test(
		"const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u16 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("c", true, "u16", uint16_t, 1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: u8 = 1; const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u8 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: u8 = 1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u8", uint8_t, 1);

	auto res_1 = build_ast_test(
		"const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: u8 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("c", true, "u8", uint8_t, 1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i64 = -1; const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i64 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i64 = -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i64", int64_t, -1);

	auto res_1 = build_ast_test(
		"const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i64 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("c", true, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i32 = -1; const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i32 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i32 = -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i32", int32_t, -1);

	auto res_1 = build_ast_test(
		"const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i32 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("c", true, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i16 = -1; const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i16 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i16 = -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i16", int16_t, -1);

	auto res_1 = build_ast_test(
		"const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i16 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("c", true, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}: i8 = -1; const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i8 = a_1_10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{1}_{10}: i8 = -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i8", int8_t, -1);

	auto res_1 = build_ast_test(
		"const k_{3}_{4}, b, d_{1} , ... , d_{5}, c: i8 = a_1_10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("c", true, "i8", int8_t, -1);
}

MAIN_TESTS;
