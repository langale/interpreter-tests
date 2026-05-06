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
TEST_CASE("let a_{11} , ... , a_{15}: u64 = 0, 2, 4, 6, 8; let b, c, d, e, f: u64 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: u64 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("a_12", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_13", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_14", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_15", false, "u64", uint64_t, 8);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: u64 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("c", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("e", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("f", false, "u64", uint64_t, 8);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: u32 = 0, 2, 4, 6, 8; let b, c, d, e, f: u32 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: u32 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("a_12", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_13", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_14", false, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("a_15", false, "u32", uint32_t, 8);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: u32 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("c", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("e", false, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("f", false, "u32", uint32_t, 8);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: u16 = 0, 2, 4, 6, 8; let b, c, d, e, f: u16 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: u16 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("a_12", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_13", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_14", false, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("a_15", false, "u16", uint16_t, 8);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: u16 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("c", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("e", false, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("f", false, "u16", uint16_t, 8);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: u8 = 0, 2, 4, 6, 8; let b, c, d, e, f: u8 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: u8 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("a_12", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_13", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_14", false, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("a_15", false, "u8", uint8_t, 8);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: u8 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("c", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("e", false, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("f", false, "u8", uint8_t, 8);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: i64 = -8, -6, -4, -2, 0; let b, c, d, e, f: i64 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: i64 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("a_12", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("a_13", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_14", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_15", false, "i64", int64_t, 0);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: i64 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("c", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("d", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("e", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("f", false, "i64", int64_t, 0);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: i32 = -8, -6, -4, -2, 0; let b, c, d, e, f: i32 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: i32 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("a_12", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("a_13", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_14", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_15", false, "i32", int32_t, 0);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: i32 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("c", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("d", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("e", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("f", false, "i32", int32_t, 0);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: i16 = -8, -6, -4, -2, 0; let b, c, d, e, f: i16 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: i16 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("a_12", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("a_13", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_14", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_15", false, "i16", int16_t, 0);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: i16 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("c", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("d", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("e", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("f", false, "i16", int16_t, 0);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: i8 = -8, -6, -4, -2, 0; let b, c, d, e, f: i8 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: i8 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("a_12", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("a_13", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_14", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_15", false, "i8", int8_t, 0);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: i8 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("c", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("d", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("e", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("f", false, "i8", int8_t, 0);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: u64 = 1, ..., 5; let b, c, d, e, f: u64 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: u64 = 1, ..., 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_12", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_13", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_14", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_15", false, "u64", uint64_t, 5);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: u64 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("c", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("e", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("f", false, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: u32 = 1, ..., 5; let b, c, d, e, f: u32 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: u32 = 1, ..., 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_12", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_13", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_14", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_15", false, "u32", uint32_t, 5);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: u32 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("c", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("e", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("f", false, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: u16 = 1, ..., 5; let b, c, d, e, f: u16 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: u16 = 1, ..., 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_12", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_13", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_14", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_15", false, "u16", uint16_t, 5);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: u16 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("c", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("e", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("f", false, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: u8 = 1, ..., 5; let b, c, d, e, f: u8 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: u8 = 1, ..., 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_12", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_13", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_14", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_15", false, "u8", uint8_t, 5);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: u8 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("c", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("e", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("f", false, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: i64 = -5, ..., -1; let b, c, d, e, f: i64 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: i64 = -5, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_12", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_13", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_14", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_15", false, "i64", int64_t, -1);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: i64 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("c", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("e", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("f", false, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: i32 = -5, ..., -1; let b, c, d, e, f: i32 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: i32 = -5, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_12", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_13", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_14", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_15", false, "i32", int32_t, -1);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: i32 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("c", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("e", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("f", false, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: i16 = -5, ..., -1; let b, c, d, e, f: i16 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: i16 = -5, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_12", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_13", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_14", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_15", false, "i16", int16_t, -1);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: i16 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("c", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("e", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("f", false, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: i8 = -5, ..., -1; let b, c, d, e, f: i8 = a_{11} , ... , a_{15};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: i8 = -5, ..., -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_12", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_13", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_14", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_15", false, "i8", int8_t, -1);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f: i8 = a_{11} , ... , a_{15};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("c", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("e", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("f", false, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: u64 = 0, 2, 4, 6, 8; let b, c, d, e, f, g, h, i: u64 = 100, a_{11} , ... , a_{15}, 200, 224;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: u64 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("a_12", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_13", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_14", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_15", false, "u64", uint64_t, 8);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f, g, h, i: u64 = 100, a_{11} , ... , a_{15}, 200, "
		"224;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 100);
	CHECK_VALUED_VARIABLE("c", false, "u64", uint64_t, 0);
	CHECK_VALUED_VARIABLE("d", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("e", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("f", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("g", false, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("h", false, "u64", uint64_t, 200);
	CHECK_VALUED_VARIABLE("i", false, "u64", uint64_t, 224);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: u32 = 0, 2, 4, 6, 8; let b, c, d, e, f, g, h, i: u32 = 100, a_{11} , ... , a_{15}, 200, 224;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: u32 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("a_12", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_13", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_14", false, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("a_15", false, "u32", uint32_t, 8);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f, g, h, i: u32 = 100, a_{11} , ... , a_{15}, 200, "
		"224;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 100);
	CHECK_VALUED_VARIABLE("c", false, "u32", uint32_t, 0);
	CHECK_VALUED_VARIABLE("d", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("e", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("f", false, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("g", false, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("h", false, "u32", uint32_t, 200);
	CHECK_VALUED_VARIABLE("i", false, "u32", uint32_t, 224);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: u16 = 0, 2, 4, 6, 8; let b, c, d, e, f, g, h, i: u16 = 100, a_{11} , ... , a_{15}, 200, 224;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: u16 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("a_12", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_13", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_14", false, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("a_15", false, "u16", uint16_t, 8);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f, g, h, i: u16 = 100, a_{11} , ... , a_{15}, 200, "
		"224;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 100);
	CHECK_VALUED_VARIABLE("c", false, "u16", uint16_t, 0);
	CHECK_VALUED_VARIABLE("d", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("e", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("f", false, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("g", false, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("h", false, "u16", uint16_t, 200);
	CHECK_VALUED_VARIABLE("i", false, "u16", uint16_t, 224);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: u8 = 0, 2, 4, 6, 8; let b, c, d, e, f, g, h, i: u8 = 100, a_{11} , ... , a_{15}, 200, 224;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: u8 = 0, 2, 4, 6, 8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("a_12", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_13", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_14", false, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("a_15", false, "u8", uint8_t, 8);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f, g, h, i: u8 = 100, a_{11} , ... , a_{15}, 200, "
		"224;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 100);
	CHECK_VALUED_VARIABLE("c", false, "u8", uint8_t, 0);
	CHECK_VALUED_VARIABLE("d", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("e", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("f", false, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("g", false, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("h", false, "u8", uint8_t, 200);
	CHECK_VALUED_VARIABLE("i", false, "u8", uint8_t, 224);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: i64 = -8, -6, -4, -2, 0; let b, c, d, e, f, g, h, i: i64 = -100, a_{11} , ... , a_{15}, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: i64 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("a_12", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("a_13", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_14", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_15", false, "i64", int64_t, 0);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f, g, h, i: i64 = -100, a_{11} , ... , a_{15}, -111, "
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

	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -100);
	CHECK_VALUED_VARIABLE("c", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("d", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("e", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("f", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("g", false, "i64", int64_t, 0);
	CHECK_VALUED_VARIABLE("h", false, "i64", int64_t, -111);
	CHECK_VALUED_VARIABLE("i", false, "i64", int64_t, -121);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: i32 = -8, -6, -4, -2, 0; let b, c, d, e, f, g, h, i: i32 = -100, a_{11} , ... , a_{15}, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: i32 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("a_12", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("a_13", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_14", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_15", false, "i32", int32_t, 0);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f, g, h, i: i32 = -100, a_{11} , ... , a_{15}, -111, "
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

	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -100);
	CHECK_VALUED_VARIABLE("c", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("d", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("e", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("f", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("g", false, "i32", int32_t, 0);
	CHECK_VALUED_VARIABLE("h", false, "i32", int32_t, -111);
	CHECK_VALUED_VARIABLE("i", false, "i32", int32_t, -121);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: i16 = -8, -6, -4, -2, 0; let b, c, d, e, f, g, h, i: i16 = -100, a_{11} , ... , a_{15}, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: i16 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("a_12", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("a_13", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_14", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_15", false, "i16", int16_t, 0);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f, g, h, i: i16 = -100, a_{11} , ... , a_{15}, -111, "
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

	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -100);
	CHECK_VALUED_VARIABLE("c", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("d", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("e", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("f", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("g", false, "i16", int16_t, 0);
	CHECK_VALUED_VARIABLE("h", false, "i16", int16_t, -111);
	CHECK_VALUED_VARIABLE("i", false, "i16", int16_t, -121);
}

// clang-format off
TEST_CASE("let a_{11} , ... , a_{15}: i8 = -8, -6, -4, -2, 0; let b, c, d, e, f, g, h, i: i8 = -100, a_{11} , ... , a_{15}, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a_{11} , ... , a_{15}: i8 = -8, -6, -4, -2, 0;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_11", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("a_12", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("a_13", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_14", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_15", false, "i8", int8_t, 0);

	auto res_1 = build_ast_test(
		"let b, c, d, e, f, g, h, i: i8 = -100, a_{11} , ... , a_{15}, -111, "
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

	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -100);
	CHECK_VALUED_VARIABLE("c", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("d", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("e", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("f", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("g", false, "i8", int8_t, 0);
	CHECK_VALUED_VARIABLE("h", false, "i8", int8_t, -111);
	CHECK_VALUED_VARIABLE("i", false, "i8", int8_t, -121);
}

// clang-format off
TEST_CASE("let b, c, d, e, f, g, h, i: u64 = 100, 11, ..., 15, 200, 224;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b, c, d, e, f, g, h, i: u64 = 100, 11, ..., 15, 200, 224;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 100);
	CHECK_VALUED_VARIABLE("c", false, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("d", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("e", false, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("f", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("g", false, "u64", uint64_t, 15);
	CHECK_VALUED_VARIABLE("h", false, "u64", uint64_t, 200);
	CHECK_VALUED_VARIABLE("i", false, "u64", uint64_t, 224);
}

// clang-format off
TEST_CASE("let b, c, d, e, f, g, h, i: u32 = 100, 11, ..., 15, 200, 224;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b, c, d, e, f, g, h, i: u32 = 100, 11, ..., 15, 200, 224;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 100);
	CHECK_VALUED_VARIABLE("c", false, "u32", uint32_t, 11);
	CHECK_VALUED_VARIABLE("d", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("e", false, "u32", uint32_t, 13);
	CHECK_VALUED_VARIABLE("f", false, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("g", false, "u32", uint32_t, 15);
	CHECK_VALUED_VARIABLE("h", false, "u32", uint32_t, 200);
	CHECK_VALUED_VARIABLE("i", false, "u32", uint32_t, 224);
}

// clang-format off
TEST_CASE("let b, c, d, e, f, g, h, i: u16 = 100, 11, ..., 15, 200, 224;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b, c, d, e, f, g, h, i: u16 = 100, 11, ..., 15, 200, 224;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 100);
	CHECK_VALUED_VARIABLE("c", false, "u16", uint16_t, 11);
	CHECK_VALUED_VARIABLE("d", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("e", false, "u16", uint16_t, 13);
	CHECK_VALUED_VARIABLE("f", false, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("g", false, "u16", uint16_t, 15);
	CHECK_VALUED_VARIABLE("h", false, "u16", uint16_t, 200);
	CHECK_VALUED_VARIABLE("i", false, "u16", uint16_t, 224);
}

// clang-format off
TEST_CASE("let b, c, d, e, f, g, h, i: u8 = 100, 11, ..., 15, 200, 224;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b, c, d, e, f, g, h, i: u8 = 100, 11, ..., 15, 200, 224;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 100);
	CHECK_VALUED_VARIABLE("c", false, "u8", uint8_t, 11);
	CHECK_VALUED_VARIABLE("d", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("e", false, "u8", uint8_t, 13);
	CHECK_VALUED_VARIABLE("f", false, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("g", false, "u8", uint8_t, 15);
	CHECK_VALUED_VARIABLE("h", false, "u8", uint8_t, 200);
	CHECK_VALUED_VARIABLE("i", false, "u8", uint8_t, 224);
}

// clang-format off
TEST_CASE("let b, c, d, e, f, g, h, i: i64 = -100, -15, ..., -11, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b, c, d, e, f, g, h, i: i64 = -100, -15, ..., -11, -111, -121;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -100);
	CHECK_VALUED_VARIABLE("c", false, "i64", int64_t, -15);
	CHECK_VALUED_VARIABLE("d", false, "i64", int64_t, -14);
	CHECK_VALUED_VARIABLE("e", false, "i64", int64_t, -13);
	CHECK_VALUED_VARIABLE("f", false, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("g", false, "i64", int64_t, -11);
	CHECK_VALUED_VARIABLE("h", false, "i64", int64_t, -111);
	CHECK_VALUED_VARIABLE("i", false, "i64", int64_t, -121);
}

// clang-format off
TEST_CASE("let b, c, d, e, f, g, h, i: i32 = -100, -15, ..., -11, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b, c, d, e, f, g, h, i: i32 = -100, -15, ..., -11, -111, -121;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -100);
	CHECK_VALUED_VARIABLE("c", false, "i32", int32_t, -15);
	CHECK_VALUED_VARIABLE("d", false, "i32", int32_t, -14);
	CHECK_VALUED_VARIABLE("e", false, "i32", int32_t, -13);
	CHECK_VALUED_VARIABLE("f", false, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("g", false, "i32", int32_t, -11);
	CHECK_VALUED_VARIABLE("h", false, "i32", int32_t, -111);
	CHECK_VALUED_VARIABLE("i", false, "i32", int32_t, -121);
}

// clang-format off
TEST_CASE("let b, c, d, e, f, g, h, i: i16 = -100, -15, ..., -11, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b, c, d, e, f, g, h, i: i16 = -100, -15, ..., -11, -111, -121;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -100);
	CHECK_VALUED_VARIABLE("c", false, "i16", int16_t, -15);
	CHECK_VALUED_VARIABLE("d", false, "i16", int16_t, -14);
	CHECK_VALUED_VARIABLE("e", false, "i16", int16_t, -13);
	CHECK_VALUED_VARIABLE("f", false, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("g", false, "i16", int16_t, -11);
	CHECK_VALUED_VARIABLE("h", false, "i16", int16_t, -111);
	CHECK_VALUED_VARIABLE("i", false, "i16", int16_t, -121);
}

// clang-format off
TEST_CASE("let b, c, d, e, f, g, h, i: i8 = -100, -15, ..., -11, -111, -121;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let b, c, d, e, f, g, h, i: i8 = -100, -15, ..., -11, -111, -121;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -100);
	CHECK_VALUED_VARIABLE("c", false, "i8", int8_t, -15);
	CHECK_VALUED_VARIABLE("d", false, "i8", int8_t, -14);
	CHECK_VALUED_VARIABLE("e", false, "i8", int8_t, -13);
	CHECK_VALUED_VARIABLE("f", false, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("g", false, "i8", int8_t, -11);
	CHECK_VALUED_VARIABLE("h", false, "i8", int8_t, -111);
	CHECK_VALUED_VARIABLE("i", false, "i8", int8_t, -121);
}

// clang-format off
TEST_CASE("let a, b: u64 = 1, 5; let c, d, e, f, g: u64 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a, b: u64 = 1, 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 5);

	auto res_1 = build_ast_test(
		"let c, d, e, f, g: u64 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("e", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("f", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("g", false, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("let a, b: u32 = 1, 5; let c, d, e, f, g: u32 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a, b: u32 = 1, 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 5);

	auto res_1 = build_ast_test(
		"let c, d, e, f, g: u32 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("e", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("f", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("g", false, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("let a, b: u16 = 1, 5; let c, d, e, f, g: u16 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a, b: u16 = 1, 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 5);

	auto res_1 = build_ast_test(
		"let c, d, e, f, g: u16 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("e", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("f", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("g", false, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("let a, b: u8 = 1, 5; let c, d, e, f, g: u8 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a, b: u8 = 1, 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 5);

	auto res_1 = build_ast_test(
		"let c, d, e, f, g: u8 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("e", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("f", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("g", false, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("let a, b: i64 = -5, -1; let c, d, e, f, g: i64 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a, b: i64 = -5, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -1);

	auto res_1 = build_ast_test(
		"let c, d, e, f, g: i64 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("e", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("f", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("g", false, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("let a, b: i32 = -5, -1; let c, d, e, f, g: i32 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a, b: i32 = -5, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -1);

	auto res_1 = build_ast_test(
		"let c, d, e, f, g: i32 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("e", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("f", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("g", false, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("let a, b: i16 = -5, -1; let c, d, e, f, g: i16 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a, b: i16 = -5, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -1);

	auto res_1 = build_ast_test(
		"let c, d, e, f, g: i16 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("e", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("f", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("g", false, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("let a, b: i8 = -5, -1; let c, d, e, f, g: i8 = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let a, b: i8 = -5, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -1);

	auto res_1 = build_ast_test(
		"let c, d, e, f, g: i8 = a, ..., b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("c", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("e", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("f", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("g", false, "i8", int8_t, -1);
}

MAIN_TESTS;
