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
TEST_CASE("const b: u64 = 5; const a_{1} , ... , a_{5}: u64 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b: u64 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: u64 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_5", true, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("const b: u32 = 5; const a_{1} , ... , a_{5}: u32 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b: u32 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: u32 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_2", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_3", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_4", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_5", true, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("const b: u16 = 5; const a_{1} , ... , a_{5}: u16 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b: u16 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: u16 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_2", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_3", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_4", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_5", true, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("const b: u8 = 5; const a_{1} , ... , a_{5}: u8 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b: u8 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: u8 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_2", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_3", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_4", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_5", true, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("const b: i64 = -5; const a_{1} , ... , a_{5}: i64 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b: i64 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: i64 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_2", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_3", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_4", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_5", true, "i64", int64_t, -5);
}

// clang-format off
TEST_CASE("const b: i32 = -5; const a_{1} , ... , a_{5}: i32 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b: i32 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: i32 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_2", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_3", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_4", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_5", true, "i32", int32_t, -5);
}

// clang-format off
TEST_CASE("const b: i16 = -5; const a_{1} , ... , a_{5}: i16 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b: i16 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: i16 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_2", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_3", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_4", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_5", true, "i16", int16_t, -5);
}

// clang-format off
TEST_CASE("const b: i8 = -5; const a_{1} , ... , a_{5}: i8 = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const b: i8 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: i8 = b;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_2", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_3", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_4", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_5", true, "i8", int8_t, -5);
}

// clang-format off
TEST_CASE("const k_{3}_{4}: u64 = 5; const a_{1} , ... , a_{5}: u64 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k_{3}_{4}: u64 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "u64", uint64_t, 5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: u64 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_5", true, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("const k_{3}_{4}: u32 = 5; const a_{1} , ... , a_{5}: u32 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k_{3}_{4}: u32 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "u32", uint32_t, 5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: u32 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_2", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_3", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_4", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_5", true, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("const k_{3}_{4}: u16 = 5; const a_{1} , ... , a_{5}: u16 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k_{3}_{4}: u16 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "u16", uint16_t, 5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: u16 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_2", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_3", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_4", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_5", true, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("const k_{3}_{4}: u8 = 5; const a_{1} , ... , a_{5}: u8 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k_{3}_{4}: u8 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "u8", uint8_t, 5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: u8 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_2", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_3", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_4", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_5", true, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("const k_{3}_{4}: i64 = -5; const a_{1} , ... , a_{5}: i64 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k_{3}_{4}: i64 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "i64", int64_t, -5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: i64 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_2", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_3", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_4", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_5", true, "i64", int64_t, -5);
}

// clang-format off
TEST_CASE("const k_{3}_{4}: i32 = -5; const a_{1} , ... , a_{5}: i32 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k_{3}_{4}: i32 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "i32", int32_t, -5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: i32 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_2", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_3", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_4", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_5", true, "i32", int32_t, -5);
}

// clang-format off
TEST_CASE("const k_{3}_{4}: i16 = -5; const a_{1} , ... , a_{5}: i16 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k_{3}_{4}: i16 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "i16", int16_t, -5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: i16 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_2", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_3", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_4", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_5", true, "i16", int16_t, -5);
}

// clang-format off
TEST_CASE("const k_{3}_{4}: i8 = -5; const a_{1} , ... , a_{5}: i8 = k_{3}_{4};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"const k_{3}_{4}: i8 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k_3_4", true, "i8", int8_t, -5);

	auto res_1 = build_ast_test(
		"const a_{1} , ... , a_{5}: i8 = k_{3}_{4};",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_2", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_3", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_4", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_5", true, "i8", int8_t, -5);
}

MAIN_TESTS;
