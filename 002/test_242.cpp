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
TEST_CASE("const a_{11} , ... , a_{15}: u64 = 0, 2, 4, 6, 8; const d_{1} , ... , d_{5}: u64 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: u64 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("a_12", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_13", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_14", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_15", true, "u64", uint64_t, 8);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: u64 = a_{11} , ... , a_{15};",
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
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 8);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: u32 = 0, 2, 4, 6, 8; const d_{1} , ... , d_{5}: u32 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: u32 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("a_12", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_13", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_14", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("a_15", true, "u32", uint32_t, 8);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: u32 = a_{11} , ... , a_{15};",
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
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 8);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: u16 = 0, 2, 4, 6, 8; const d_{1} , ... , d_{5}: u16 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: u16 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("a_12", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_13", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_14", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("a_15", true, "u16", uint16_t, 8);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: u16 = a_{11} , ... , a_{15};",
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
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 8);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: u8 = 0, 2, 4, 6, 8; const d_{1} , ... , d_{5}: u8 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: u8 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("a_12", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_13", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_14", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("a_15", true, "u8", uint8_t, 8);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: u8 = a_{11} , ... , a_{15};",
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
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 8);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: i64 = -8, -6, -4, -2, 0; const d_{1} , ... , d_{5}: i64 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: i64 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("a_12", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("a_13", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_14", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_15", true, "i64", int64_t, 0);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: i64 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, 0);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: i32 = -8, -6, -4, -2, 0; const d_{1} , ... , d_{5}: i32 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: i32 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("a_12", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("a_13", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_14", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_15", true, "i32", int32_t, 0);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: i32 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, 0);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: i16 = -8, -6, -4, -2, 0; const d_{1} , ... , d_{5}: i16 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: i16 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("a_12", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("a_13", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_14", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_15", true, "i16", int16_t, 0);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: i16 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, 0);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: i8 = -8, -6, -4, -2, 0; const d_{1} , ... , d_{5}: i8 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: i8 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("a_12", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("a_13", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_14", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_15", true, "i8", int8_t, 0);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: i8 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, 0);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: u64 = 1, ..., 5; const d_{1} , ... , d_{5}: u64 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: u64 = 1, ..., 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_12", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_13", true, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_14", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_15", true, "u64", uint64_t, 5);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: u64 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: u32 = 1, ..., 5; const d_{1} , ... , d_{5}: u32 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: u32 = 1, ..., 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_12", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_13", true, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_14", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_15", true, "u32", uint32_t, 5);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: u32 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: u16 = 1, ..., 5; const d_{1} , ... , d_{5}: u16 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: u16 = 1, ..., 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_12", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_13", true, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_14", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_15", true, "u16", uint16_t, 5);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: u16 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: u8 = 1, ..., 5; const d_{1} , ... , d_{5}: u8 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: u8 = 1, ..., 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_12", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_13", true, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_14", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_15", true, "u8", uint8_t, 5);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: u8 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: i64 = -5, ..., -1; const d_{1} , ... , d_{5}: i64 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: i64 = -5, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_12", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_13", true, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_14", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_15", true, "i64", int64_t, -1);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: i64 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: i32 = -5, ..., -1; const d_{1} , ... , d_{5}: i32 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: i32 = -5, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_12", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_13", true, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_14", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_15", true, "i32", int32_t, -1);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: i32 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: i16 = -5, ..., -1; const d_{1} , ... , d_{5}: i16 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: i16 = -5, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_12", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_13", true, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_14", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_15", true, "i16", int16_t, -1);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: i16 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: i8 = -5, ..., -1; const d_{1} , ... , d_{5}: i8 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: i8 = -5, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_12", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_13", true, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_14", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_15", true, "i8", int8_t, -1);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: i8 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: u64 = 0, 2, 4, 6, 8; const b_{1} , ... , b_{8}: u64 = 100, a_{11} , ... , a_{15}, 200, 230;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: u64 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("a_12", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_13", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_14", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_15", true, "u64", uint64_t, 8);

	auto res_1 = build_ast_test(
		"const b_{1} , ... , b_{8}: u64 = 100, a_{11} , ... , a_{15}, 200, "
		"230;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "u64", uint64_t, 100);
	CHECK_VALUED_VARIABLE("b_2", true, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("b_3", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("b_4", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_5", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("b_6", true, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("b_7", true, "u64", uint64_t, 200);
	CHECK_VALUED_VARIABLE("b_8", true, "u64", uint64_t, 230);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: u32 = 0, 2, 4, 6, 8; const b_{1} , ... , b_{8}: u32 = 100, a_{11} , ... , a_{15}, 200, 230;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: u32 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("a_12", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_13", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_14", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("a_15", true, "u32", uint32_t, 8);

	auto res_1 = build_ast_test(
		"const b_{1} , ... , b_{8}: u32 = 100, a_{11} , ... , a_{15}, 200, "
		"230;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "u32", uint32_t, 100);
	CHECK_VALUED_VARIABLE("b_2", true, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("b_3", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("b_4", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_5", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("b_6", true, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("b_7", true, "u32", uint32_t, 200);
	CHECK_VALUED_VARIABLE("b_8", true, "u32", uint32_t, 230);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: u16 = 0, 2, 4, 6, 8; const b_{1} , ... , b_{8}: u16 = 100, a_{11} , ... , a_{15}, 200, 230;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: u16 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("a_12", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_13", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_14", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("a_15", true, "u16", uint16_t, 8);

	auto res_1 = build_ast_test(
		"const b_{1} , ... , b_{8}: u16 = 100, a_{11} , ... , a_{15}, 200, "
		"230;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "u16", uint16_t, 100);
	CHECK_VALUED_VARIABLE("b_2", true, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("b_3", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("b_4", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_5", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("b_6", true, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("b_7", true, "u16", uint16_t, 200);
	CHECK_VALUED_VARIABLE("b_8", true, "u16", uint16_t, 230);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: u8 = 0, 2, 4, 6, 8; const b_{1} , ... , b_{8}: u8 = 100, a_{11} , ... , a_{15}, 200, 230;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: u8 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("a_12", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_13", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_14", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("a_15", true, "u8", uint8_t, 8);

	auto res_1 = build_ast_test(
		"const b_{1} , ... , b_{8}: u8 = 100, a_{11} , ... , a_{15}, 200, 230;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "u8", uint8_t, 100);
	CHECK_VALUED_VARIABLE("b_2", true, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("b_3", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("b_4", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_5", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("b_6", true, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("b_7", true, "u8", uint8_t, 200);
	CHECK_VALUED_VARIABLE("b_8", true, "u8", uint8_t, 230);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: i64 = -8, -6, -4, -2, 0; const b_{1} , ... , b_{8}: i64 = -100, a_{11} , ... , a_{15}, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: i64 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("a_12", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("a_13", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_14", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_15", true, "i64", int64_t, 0);

	auto res_1 = build_ast_test(
		"const b_{1} , ... , b_{8}: i64 = -100, a_{11} , ... , a_{15}, -111, "
		"-121;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "i64", int64_t, -100);
	CHECK_VALUED_VARIABLE("b_2", true, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("b_3", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("b_4", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_5", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("b_6", true, "i64", int64_t, 0);
	CHECK_VALUED_VARIABLE("b_7", true, "i64", int64_t, -111);
	CHECK_VALUED_VARIABLE("b_8", true, "i64", int64_t, -121);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: i32 = -8, -6, -4, -2, 0; const b_{1} , ... , b_{8}: i32 = -100, a_{11} , ... , a_{15}, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: i32 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("a_12", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("a_13", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_14", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_15", true, "i32", int32_t, 0);

	auto res_1 = build_ast_test(
		"const b_{1} , ... , b_{8}: i32 = -100, a_{11} , ... , a_{15}, -111, "
		"-121;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "i32", int32_t, -100);
	CHECK_VALUED_VARIABLE("b_2", true, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("b_3", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("b_4", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_5", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("b_6", true, "i32", int32_t, 0);
	CHECK_VALUED_VARIABLE("b_7", true, "i32", int32_t, -111);
	CHECK_VALUED_VARIABLE("b_8", true, "i32", int32_t, -121);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: i16 = -8, -6, -4, -2, 0; const b_{1} , ... , b_{8}: i16 = -100, a_{11} , ... , a_{15}, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: i16 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("a_12", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("a_13", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_14", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_15", true, "i16", int16_t, 0);

	auto res_1 = build_ast_test(
		"const b_{1} , ... , b_{8}: i16 = -100, a_{11} , ... , a_{15}, -111, "
		"-121;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "i16", int16_t, -100);
	CHECK_VALUED_VARIABLE("b_2", true, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("b_3", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("b_4", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_5", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("b_6", true, "i16", int16_t, 0);
	CHECK_VALUED_VARIABLE("b_7", true, "i16", int16_t, -111);
	CHECK_VALUED_VARIABLE("b_8", true, "i16", int16_t, -121);
}

// clang-format off
TEST_CASE("const a_{11} , ... , a_{15}: i8 = -8, -6, -4, -2, 0; const b_{1} , ... , b_{8}: i8 = -100, a_{11} , ... , a_{15}, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a_{11} , ... , a_{15}: i8 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", true, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("a_12", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("a_13", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_14", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_15", true, "i8", int8_t, 0);

	auto res_1 = build_ast_test(
		"const b_{1} , ... , b_{8}: i8 = -100, a_{11} , ... , a_{15}, -111, "
		"-121;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "i8", int8_t, -100);
	CHECK_VALUED_VARIABLE("b_2", true, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("b_3", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("b_4", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_5", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("b_6", true, "i8", int8_t, 0);
	CHECK_VALUED_VARIABLE("b_7", true, "i8", int8_t, -111);
	CHECK_VALUED_VARIABLE("b_8", true, "i8", int8_t, -121);
}

// clang-format off
TEST_CASE("const b_{1} , ... , b_{8}: u64 = 100, 1, ..., 5, 200, 230;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b_{1} , ... , b_{8}: u64 = 100, 1, ..., 5, 200, 230;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "u64", uint64_t, 100);
	CHECK_VALUED_VARIABLE("b_2", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b_3", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("b_4", true, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b_5", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_6", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_7", true, "u64", uint64_t, 200);
	CHECK_VALUED_VARIABLE("b_8", true, "u64", uint64_t, 230);
}

// clang-format off
TEST_CASE("const b_{1} , ... , b_{8}: u32 = 100, 1, ..., 5, 200, 230;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b_{1} , ... , b_{8}: u32 = 100, 1, ..., 5, 200, 230;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "u32", uint32_t, 100);
	CHECK_VALUED_VARIABLE("b_2", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b_3", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("b_4", true, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b_5", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_6", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_7", true, "u32", uint32_t, 200);
	CHECK_VALUED_VARIABLE("b_8", true, "u32", uint32_t, 230);
}

// clang-format off
TEST_CASE("const b_{1} , ... , b_{8}: u16 = 100, 1, ..., 5, 200, 230;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b_{1} , ... , b_{8}: u16 = 100, 1, ..., 5, 200, 230;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "u16", uint16_t, 100);
	CHECK_VALUED_VARIABLE("b_2", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b_3", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("b_4", true, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b_5", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_6", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_7", true, "u16", uint16_t, 200);
	CHECK_VALUED_VARIABLE("b_8", true, "u16", uint16_t, 230);
}

// clang-format off
TEST_CASE("const b_{1} , ... , b_{8}: u8 = 100, 1, ..., 5, 200, 230;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b_{1} , ... , b_{8}: u8 = 100, 1, ..., 5, 200, 230;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "u8", uint8_t, 100);
	CHECK_VALUED_VARIABLE("b_2", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b_3", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("b_4", true, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b_5", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_6", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_7", true, "u8", uint8_t, 200);
	CHECK_VALUED_VARIABLE("b_8", true, "u8", uint8_t, 230);
}

// clang-format off
TEST_CASE("const b_{1} , ... , b_{8}: i64 = -100, -5, ..., -1, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b_{1} , ... , b_{8}: i64 = -100, -5, ..., -1, -111, -121;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "i64", int64_t, -100);
	CHECK_VALUED_VARIABLE("b_2", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_3", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_4", true, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b_5", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("b_6", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("b_7", true, "i64", int64_t, -111);
	CHECK_VALUED_VARIABLE("b_8", true, "i64", int64_t, -121);
}

// clang-format off
TEST_CASE("const b_{1} , ... , b_{8}: i32 = -100, -5, ..., -1, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b_{1} , ... , b_{8}: i32 = -100, -5, ..., -1, -111, -121;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "i32", int32_t, -100);
	CHECK_VALUED_VARIABLE("b_2", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_3", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_4", true, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b_5", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("b_6", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("b_7", true, "i32", int32_t, -111);
	CHECK_VALUED_VARIABLE("b_8", true, "i32", int32_t, -121);
}

// clang-format off
TEST_CASE("const b_{1} , ... , b_{8}: i16 = -100, -5, ..., -1, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b_{1} , ... , b_{8}: i16 = -100, -5, ..., -1, -111, -121;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "i16", int16_t, -100);
	CHECK_VALUED_VARIABLE("b_2", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_3", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_4", true, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b_5", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("b_6", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("b_7", true, "i16", int16_t, -111);
	CHECK_VALUED_VARIABLE("b_8", true, "i16", int16_t, -121);
}

// clang-format off
TEST_CASE("const b_{1} , ... , b_{8}: i8 = -100, -5, ..., -1, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b_{1} , ... , b_{8}: i8 = -100, -5, ..., -1, -111, -121;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", true, "i8", int8_t, -100);
	CHECK_VALUED_VARIABLE("b_2", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_3", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_4", true, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b_5", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("b_6", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("b_7", true, "i8", int8_t, -111);
	CHECK_VALUED_VARIABLE("b_8", true, "i8", int8_t, -121);
}

// clang-format off
TEST_CASE("const a, b: u64 = 1, 5; const d_{1} , ... , d_{5}: u64 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a, b: u64 = 1, 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 5);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: u64 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("const a, b: u32 = 1, 5; const d_{1} , ... , d_{5}: u32 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a, b: u32 = 1, 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 5);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: u32 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("const a, b: u16 = 1, 5; const d_{1} , ... , d_{5}: u16 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a, b: u16 = 1, 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 5);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: u16 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("const a, b: u8 = 1, 5; const d_{1} , ... , d_{5}: u8 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a, b: u8 = 1, 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 5);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: u8 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("const a, b: i64 = -5, -1; const d_{1} , ... , d_{5}: i64 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a, b: i64 = -5, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -1);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: i64 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("const a, b: i32 = -5, -1; const d_{1} , ... , d_{5}: i32 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a, b: i32 = -5, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -1);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: i32 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("const a, b: i16 = -5, -1; const d_{1} , ... , d_{5}: i16 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a, b: i16 = -5, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -1);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: i16 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("const a, b: i8 = -5, -1; const d_{1} , ... , d_{5}: i8 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const a, b: i8 = -5, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -1);

	auto res_1 = build_ast_test(
		"const d_{1} , ... , d_{5}: i8 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -1);
}

MAIN_TESTS;
