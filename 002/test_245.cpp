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
TEST_CASE("const k: u64 = 100; const a_{11} , ... , a_{13}: u64 = 6, 7, 8; const a, d_{1} , ... , d_{5}, b: u64 = 1, k, a_{11} , ... , a_{13}, 40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: u64 = 100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "u64", uint64_t, 100);

	auto res_1 = build_ast_test(
		"const a_{11} , ... , a_{13}: u64 = 6, 7, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_12", true, "u64", uint64_t, 7);
	CHECK_VALUED_VARIABLE("a_13", true, "u64", uint64_t, 8);

	auto res_2 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u64 = 1, k, a_{11} , ... , a_{13}, "
		"40, k;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 100);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 7);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 40);
	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 100);
}

// clang-format off
TEST_CASE("const k: u32 = 100; const a_{11} , ... , a_{13}: u32 = 6, 7, 8; const a, d_{1} , ... , d_{5}, b: u32 = 1, k, a_{11} , ... , a_{13}, 40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: u32 = 100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "u32", uint32_t, 100);

	auto res_1 = build_ast_test(
		"const a_{11} , ... , a_{13}: u32 = 6, 7, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("a_12", true, "u32", uint32_t, 7);
	CHECK_VALUED_VARIABLE("a_13", true, "u32", uint32_t, 8);

	auto res_2 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u32 = 1, k, a_{11} , ... , a_{13}, "
		"40, k;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 100);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 7);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 40);
	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 100);
}

// clang-format off
TEST_CASE("const k: u16 = 100; const a_{11} , ... , a_{13}: u16 = 6, 7, 8; const a, d_{1} , ... , d_{5}, b: u16 = 1, k, a_{11} , ... , a_{13}, 40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: u16 = 100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "u16", uint16_t, 100);

	auto res_1 = build_ast_test(
		"const a_{11} , ... , a_{13}: u16 = 6, 7, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("a_12", true, "u16", uint16_t, 7);
	CHECK_VALUED_VARIABLE("a_13", true, "u16", uint16_t, 8);

	auto res_2 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u16 = 1, k, a_{11} , ... , a_{13}, "
		"40, k;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 100);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 7);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 40);
	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 100);
}

// clang-format off
TEST_CASE("const k: u8 = 100; const a_{11} , ... , a_{13}: u8 = 6, 7, 8; const a, d_{1} , ... , d_{5}, b: u8 = 1, k, a_{11} , ... , a_{13}, 40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: u8 = 100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "u8", uint8_t, 100);

	auto res_1 = build_ast_test(
		"const a_{11} , ... , a_{13}: u8 = 6, 7, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("a_12", true, "u8", uint8_t, 7);
	CHECK_VALUED_VARIABLE("a_13", true, "u8", uint8_t, 8);

	auto res_2 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u8 = 1, k, a_{11} , ... , a_{13}, "
		"40, k;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 100);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 7);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 40);
	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 100);
}

// clang-format off
TEST_CASE("const k: i64 = -100; const a_{11} , ... , a_{13}: i64 = -6, -7, -8; const a, d_{1} , ... , d_{5}, b: i64 = -1, k, a_{11} , ... , a_{13}, -40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: i64 = -100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "i64", int64_t, -100);

	auto res_1 = build_ast_test(
		"const a_{11} , ... , a_{13}: i64 = -6, -7, -8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("a_12", true, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("a_13", true, "i64", int64_t, -8);

	auto res_2 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i64 = -1, k, a_{11} , ... , a_{13}, "
		"-40, k;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -100);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -40);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -100);
}

// clang-format off
TEST_CASE("const k: i32 = -100; const a_{11} , ... , a_{13}: i32 = -6, -7, -8; const a, d_{1} , ... , d_{5}, b: i32 = -1, k, a_{11} , ... , a_{13}, -40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: i32 = -100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "i32", int32_t, -100);

	auto res_1 = build_ast_test(
		"const a_{11} , ... , a_{13}: i32 = -6, -7, -8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("a_12", true, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("a_13", true, "i32", int32_t, -8);

	auto res_2 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i32 = -1, k, a_{11} , ... , a_{13}, "
		"-40, k;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -100);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -40);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -100);
}

// clang-format off
TEST_CASE("const k: i16 = -100; const a_{11} , ... , a_{13}: i16 = -6, -7, -8; const a, d_{1} , ... , d_{5}, b: i16 = -1, k, a_{11} , ... , a_{13}, -40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: i16 = -100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "i16", int16_t, -100);

	auto res_1 = build_ast_test(
		"const a_{11} , ... , a_{13}: i16 = -6, -7, -8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("a_12", true, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("a_13", true, "i16", int16_t, -8);

	auto res_2 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i16 = -1, k, a_{11} , ... , a_{13}, "
		"-40, k;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -100);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -40);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -100);
}

// clang-format off
TEST_CASE("const k: i8 = -100; const a_{11} , ... , a_{13}: i8 = -6, -7, -8; const a, d_{1} , ... , d_{5}, b: i8 = -1, k, a_{11} , ... , a_{13}, -40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: i8 = -100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "i8", int8_t, -100);

	auto res_1 = build_ast_test(
		"const a_{11} , ... , a_{13}: i8 = -6, -7, -8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("a_12", true, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("a_13", true, "i8", int8_t, -8);

	auto res_2 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i8 = -1, k, a_{11} , ... , a_{13}, "
		"-40, k;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -100);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -40);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -100);
}

// clang-format off
TEST_CASE("const k: u64 = 100; const a, d_{1} , ... , d_{5}, b: u64 = 1, k, 6, ..., 8, 40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: u64 = 100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "u64", uint64_t, 100);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u64 = 1, k, 6, ..., 8, 40, k;",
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
	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 100);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 7);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 40);
	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 100);
}

// clang-format off
TEST_CASE("const k: u32 = 100; const a, d_{1} , ... , d_{5}, b: u32 = 1, k, 6, ..., 8, 40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: u32 = 100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "u32", uint32_t, 100);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u32 = 1, k, 6, ..., 8, 40, k;",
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
	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 100);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 7);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 40);
	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 100);
}

// clang-format off
TEST_CASE("const k: u16 = 100; const a, d_{1} , ... , d_{5}, b: u16 = 1, k, 6, ..., 8, 40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: u16 = 100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "u16", uint16_t, 100);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u16 = 1, k, 6, ..., 8, 40, k;",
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
	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 100);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 7);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 40);
	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 100);
}

// clang-format off
TEST_CASE("const k: u8 = 100; const a, d_{1} , ... , d_{5}, b: u8 = 1, k, 6, ..., 8, 40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: u8 = 100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "u8", uint8_t, 100);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u8 = 1, k, 6, ..., 8, 40, k;",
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
	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 100);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 7);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 40);
	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 100);
}

// clang-format off
TEST_CASE("const k: i64 = -100; const a, d_{1} , ... , d_{5}, b: i64 = -1, k, -8, ..., -6, -40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: i64 = -100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "i64", int64_t, -100);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i64 = -1, k, -8, ..., -6, -40, k;",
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
	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -100);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -40);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -100);
}

// clang-format off
TEST_CASE("const k: i32 = -100; const a, d_{1} , ... , d_{5}, b: i32 = -1, k, -8, ..., -6, -40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: i32 = -100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "i32", int32_t, -100);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i32 = -1, k, -8, ..., -6, -40, k;",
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
	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -100);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -40);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -100);
}

// clang-format off
TEST_CASE("const k: i16 = -100; const a, d_{1} , ... , d_{5}, b: i16 = -1, k, -8, ..., -6, -40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: i16 = -100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "i16", int16_t, -100);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i16 = -1, k, -8, ..., -6, -40, k;",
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
	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -100);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -40);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -100);
}

// clang-format off
TEST_CASE("const k: i8 = -100; const a, d_{1} , ... , d_{5}, b: i8 = -1, k, -8, ..., -6, -40, k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k: i8 = -100;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", true, "i8", int8_t, -100);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i8 = -1, k, -8, ..., -6, -40, k;",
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
	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -100);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -40);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -100);
}

// clang-format off
TEST_CASE("const c, k: u64 = 1, 7; const a, d_{1} , ... , d_{5}, b: u64 = c, ..., k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const c, k: u64 = 1, 7;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("c", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("k", true, "u64", uint64_t, 7);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u64 = c, ..., k;",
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
	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 7);
}

// clang-format off
TEST_CASE("const c, k: u32 = 1, 7; const a, d_{1} , ... , d_{5}, b: u32 = c, ..., k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const c, k: u32 = 1, 7;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("c", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("k", true, "u32", uint32_t, 7);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u32 = c, ..., k;",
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
	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 7);
}

// clang-format off
TEST_CASE("const c, k: u16 = 1, 7; const a, d_{1} , ... , d_{5}, b: u16 = c, ..., k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const c, k: u16 = 1, 7;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("c", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("k", true, "u16", uint16_t, 7);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u16 = c, ..., k;",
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
	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 7);
}

// clang-format off
TEST_CASE("const c, k: u8 = 1, 7; const a, d_{1} , ... , d_{5}, b: u8 = c, ..., k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const c, k: u8 = 1, 7;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("c", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("k", true, "u8", uint8_t, 7);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u8 = c, ..., k;",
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
	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 7);
}

// clang-format off
TEST_CASE("const c, k: i64 = -7, -1; const a, d_{1} , ... , d_{5}, b: i64 = c, ..., k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const c, k: i64 = -7, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("c", true, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("k", true, "i64", int64_t, -1);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i64 = c, ..., k;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("const c, k: i32 = -7, -1; const a, d_{1} , ... , d_{5}, b: i32 = c, ..., k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const c, k: i32 = -7, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("c", true, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("k", true, "i32", int32_t, -1);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i32 = c, ..., k;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("const c, k: i16 = -7, -1; const a, d_{1} , ... , d_{5}, b: i16 = c, ..., k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const c, k: i16 = -7, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("c", true, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("k", true, "i16", int16_t, -1);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i16 = c, ..., k;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("const c, k: i8 = -7, -1; const a, d_{1} , ... , d_{5}, b: i8 = c, ..., k;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const c, k: i8 = -7, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("c", true, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("k", true, "i8", int8_t, -1);

	auto res_1 = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i8 = c, ..., k;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -1);
}

MAIN_TESTS;
