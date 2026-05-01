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
TEST_CASE("let k: u64 = 3; let a_{1}, b_{5}_{6}: u64 = k, 2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: u64 = 3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "u64", uint64_t, 3);

	auto res_1 = build_ast_test(
		"let a_{1}, b_{5}_{6}: u64 = k, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "u64", uint64_t, 2);
}

// clang-format off
TEST_CASE("let k: u32 = 3; let a_{1}, b_{5}_{6}: u32 = k, 2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: u32 = 3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "u32", uint32_t, 3);

	auto res_1 = build_ast_test(
		"let a_{1}, b_{5}_{6}: u32 = k, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "u32", uint32_t, 2);
}

// clang-format off
TEST_CASE("let k: u16 = 3; let a_{1}, b_{5}_{6}: u16 = k, 2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: u16 = 3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "u16", uint16_t, 3);

	auto res_1 = build_ast_test(
		"let a_{1}, b_{5}_{6}: u16 = k, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "u16", uint16_t, 2);
}

// clang-format off
TEST_CASE("let k: u8 = 3; let a_{1}, b_{5}_{6}: u8 = k, 2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: u8 = 3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "u8", uint8_t, 3);

	auto res_1 = build_ast_test(
		"let a_{1}, b_{5}_{6}: u8 = k, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "u8", uint8_t, 2);
}

// clang-format off
TEST_CASE("let k: i64 = -3; let a_{1}, b_{5}_{6}: i64 = k, -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: i64 = -3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "i64", int64_t, -3);

	auto res_1 = build_ast_test(
		"let a_{1}, b_{5}_{6}: i64 = k, -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("let k: i32 = -3; let a_{1}, b_{5}_{6}: i32 = k, -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: i32 = -3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "i32", int32_t, -3);

	auto res_1 = build_ast_test(
		"let a_{1}, b_{5}_{6}: i32 = k, -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("let k: i16 = -3; let a_{1}, b_{5}_{6}: i16 = k, -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: i16 = -3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "i16", int16_t, -3);

	auto res_1 = build_ast_test(
		"let a_{1}, b_{5}_{6}: i16 = k, -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("let k: i8 = -3; let a_{1}, b_{5}_{6}: i8 = k, -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: i8 = -3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "i8", int8_t, -3);

	auto res_1 = build_ast_test(
		"let a_{1}, b_{5}_{6}: i8 = k, -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("let k: u64 = 3; let z: u64 = 5; let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u64 = k, 2, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: u64 = 3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "u64", uint64_t, 3);

	auto res_1 = build_ast_test(
		"let z: u64 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 5);

	auto res_2 = build_ast_test(
		"let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u64 = k, 2, z;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("c_9_10_1", false, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("let k: u32 = 3; let z: u32 = 5; let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u32 = k, 2, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: u32 = 3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "u32", uint32_t, 3);

	auto res_1 = build_ast_test(
		"let z: u32 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 5);

	auto res_2 = build_ast_test(
		"let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u32 = k, 2, z;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("c_9_10_1", false, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("let k: u16 = 3; let z: u16 = 5; let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u16 = k, 2, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: u16 = 3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "u16", uint16_t, 3);

	auto res_1 = build_ast_test(
		"let z: u16 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 5);

	auto res_2 = build_ast_test(
		"let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u16 = k, 2, z;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("c_9_10_1", false, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("let k: u8 = 3; let z: u8 = 5; let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u8 = k, 2, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: u8 = 3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "u8", uint8_t, 3);

	auto res_1 = build_ast_test(
		"let z: u8 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 5);

	auto res_2 = build_ast_test(
		"let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u8 = k, 2, z;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("c_9_10_1", false, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("let k: i64 = -3; let z: i64 = -5; let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i64 = k, 0, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: i64 = -3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "i64", int64_t, -3);

	auto res_1 = build_ast_test(
		"let z: i64 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -5);

	auto res_2 = build_ast_test(
		"let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i64 = k, 0, z;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "i64", int64_t, 0);
	CHECK_VALUED_VARIABLE("c_9_10_1", false, "i64", int64_t, -5);
}

// clang-format off
TEST_CASE("let k: i32 = -3; let z: i32 = -5; let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i32 = k, 0, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: i32 = -3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "i32", int32_t, -3);

	auto res_1 = build_ast_test(
		"let z: i32 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -5);

	auto res_2 = build_ast_test(
		"let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i32 = k, 0, z;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "i32", int32_t, 0);
	CHECK_VALUED_VARIABLE("c_9_10_1", false, "i32", int32_t, -5);
}

// clang-format off
TEST_CASE("let k: i16 = -3; let z: i16 = -5; let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i16 = k, 0, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: i16 = -3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "i16", int16_t, -3);

	auto res_1 = build_ast_test(
		"let z: i16 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -5);

	auto res_2 = build_ast_test(
		"let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i16 = k, 0, z;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "i16", int16_t, 0);
	CHECK_VALUED_VARIABLE("c_9_10_1", false, "i16", int16_t, -5);
}

// clang-format off
TEST_CASE("let k: i8 = -3; let z: i8 = -5; let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i8 = k, 0, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	auto res_0 = build_ast_test(
		"let k: i8 = -3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_0.has_value());

	auto n_0 = std::move(*res_0);
	const auto eval_0 = intlib::ast::interpret_node(ctx, n_0);
	REQUIRE(eval_0.has_value());

	const auto& result_0 = *eval_0;
	REQUIRE_EQ(result_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_0.value.has_value());

	CHECK_VALUED_VARIABLE("k", false, "i8", int8_t, -3);

	auto res_1 = build_ast_test(
		"let z: i8 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_1.has_value());

	auto n_1 = std::move(*res_1);
	const auto eval_1 = intlib::ast::interpret_node(ctx, n_1);
	REQUIRE(eval_1.has_value());

	const auto& result_1 = *eval_1;
	REQUIRE_EQ(result_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_1.value.has_value());

	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -5);

	auto res_2 = build_ast_test(
		"let a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i8 = k, 0, z;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res_2.has_value());

	auto n_2 = std::move(*res_2);
	const auto eval_2 = intlib::ast::interpret_node(ctx, n_2);
	REQUIRE(eval_2.has_value());

	const auto& result_2 = *eval_2;
	REQUIRE_EQ(result_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b_5_6", false, "i8", int8_t, 0);
	CHECK_VALUED_VARIABLE("c_9_10_1", false, "i8", int8_t, -5);
}

MAIN_TESTS;
