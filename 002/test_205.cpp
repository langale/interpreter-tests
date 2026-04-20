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

#include <intlib/detail/any_type.hpp>
#include "lib/utils.hpp"

// clang-format off
TEST_CASE("const a, b: u64 = 1, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b: u64 = 1, 2;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 2);
}

// clang-format off
TEST_CASE("const a, b: u32 = 1, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b: u32 = 1, 2;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 2);
}

// clang-format off
TEST_CASE("const a, b: u16 = 1, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b: u16 = 1, 2;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 2);
}

// clang-format off
TEST_CASE("const a, b: u8 = 1, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b: u8 = 1, 2;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 2);
}

// clang-format off
TEST_CASE("const a, b: i64 = -1, -2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b: i64 = -1, -2;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -2);
}

// clang-format off
TEST_CASE("const a, b: i32 = -1, -2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b: i32 = -1, -2;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -2);
}

// clang-format off
TEST_CASE("const a, b: i16 = -1, -2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b: i16 = -1, -2;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -2);
}

// clang-format off
TEST_CASE("const a, b: i8 = -1, -2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b: i8 = -1, -2;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -2);
}

// clang-format off
TEST_CASE("const a, b, c: u64 = 1, 2, 3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, c: u64 = 1, 2, 3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("c", true, "u64", uint64_t, 3);
}

// clang-format off
TEST_CASE("const a, b, c: u32 = 1, 2, 3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, c: u32 = 1, 2, 3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("c", true, "u32", uint32_t, 3);
}

// clang-format off
TEST_CASE("const a, b, c: u16 = 1, 2, 3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, c: u16 = 1, 2, 3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("c", true, "u16", uint16_t, 3);
}

// clang-format off
TEST_CASE("const a, b, c: u8 = 1, 2, 3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, c: u8 = 1, 2, 3;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("c", true, "u8", uint8_t, 3);
}

// clang-format off
TEST_CASE("const a, b, c: i64 = -1, -2, -3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, c: i64 = -1, -2, -3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("c", true, "i64", int64_t, -3);
}

// clang-format off
TEST_CASE("const a, b, c: i32 = -1, -2, -3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, c: i32 = -1, -2, -3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("c", true, "i32", int32_t, -3);
}

// clang-format off
TEST_CASE("const a, b, c: i16 = -1, -2, -3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, c: i16 = -1, -2, -3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("c", true, "i16", int16_t, -3);
}

// clang-format off
TEST_CASE("const a, b, c: i8 = -1, -2, -3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, c: i8 = -1, -2, -3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("c", true, "i8", int8_t, -3);
}

// clang-format off
TEST_CASE("const a, b, d_{1} , ... , d_{5}, c: i64 = -1, -2, -14, -13, -12, -11, -10, -3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: i64 = -1, -2, -14, -13, -12, -11, "
		"-10, -3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -14);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -13);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -11);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("c", true, "i64", int64_t, -3);
}

// clang-format off
TEST_CASE("const a, b, d_{1} , ... , d_{5}, c: i32 = -1, -2, -14, -13, -12, -11, -10, -3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: i32 = -1, -2, -14, -13, -12, -11, "
		"-10, -3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -14);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -13);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -11);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("c", true, "i32", int32_t, -3);
}

// clang-format off
TEST_CASE("const a, b, d_{1} , ... , d_{5}, c: i16 = -1, -2, -14, -13, -12, -11, -10, -3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: i16 = -1, -2, -14, -13, -12, -11, "
		"-10, -3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -14);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -13);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -11);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("c", true, "i16", int16_t, -3);
}

// clang-format off
TEST_CASE("const a, b, d_{1} , ... , d_{5}, c: i8 = -1, -2, -14, -13, -12, -11, -10, -3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: i8 = -1, -2, -14, -13, -12, -11, "
		"-10, -3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -14);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -13);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -11);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("c", true, "i8", int8_t, -3);
}

// clang-format off
TEST_CASE("const a_{1}, b_{9}: u64 = 1, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}, b_{9}: u64 = 1, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b_9", true, "u64", uint64_t, 2);
}

// clang-format off
TEST_CASE("const a_{1}, b_{9}: u32 = 1, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}, b_{9}: u32 = 1, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b_9", true, "u32", uint32_t, 2);
}

// clang-format off
TEST_CASE("const a_{1}, b_{9}: u16 = 1, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}, b_{9}: u16 = 1, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b_9", true, "u16", uint16_t, 2);
}

// clang-format off
TEST_CASE("const a_{1}, b_{9}: u8 = 1, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}, b_{9}: u8 = 1, 2;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b_9", true, "u8", uint8_t, 2);
}

// clang-format off
TEST_CASE("const a_{1}, b_{9}: i64 = -2, -1;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}, b_{9}: i64 = -2, -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("b_9", true, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}, b_{9}: i32 = -2, -1;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}, b_{9}: i32 = -2, -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("b_9", true, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}, b_{9}: i16 = -2, -1;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}, b_{9}: i16 = -2, -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("b_9", true, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}, b_{9}: i8 = -2, -1;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}, b_{9}: i8 = -2, -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("b_9", true, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}, b_{9}: u64 = 1, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}_{10}, b_{9}: u64 = 1, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b_9", true, "u64", uint64_t, 2);
}

// clang-format off
TEST_CASE("const a_{1}_{10}, b_{9}: u32 = 1, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}_{10}, b_{9}: u32 = 1, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b_9", true, "u32", uint32_t, 2);
}

// clang-format off
TEST_CASE("const a_{1}_{10}, b_{9}: u16 = 1, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}_{10}, b_{9}: u16 = 1, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b_9", true, "u16", uint16_t, 2);
}

// clang-format off
TEST_CASE("const a_{1}_{10}, b_{9}: u8 = 1, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}_{10}, b_{9}: u8 = 1, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1_10", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b_9", true, "u8", uint8_t, 2);
}

// clang-format off
TEST_CASE("const a_{1}_{10}, b_{9}: i64 = -2, -1;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}_{10}, b_{9}: i64 = -2, -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("b_9", true, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}, b_{9}: i32 = -2, -1;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}_{10}, b_{9}: i32 = -2, -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("b_9", true, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}, b_{9}: i16 = -2, -1;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}_{10}, b_{9}: i16 = -2, -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("b_9", true, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("const a_{1}_{10}, b_{9}: i8 = -2, -1;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1}_{10}, b_{9}: i8 = -2, -1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a_1_10", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("b_9", true, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("const a, d_{1} , ... , d_{5}, b: u64 = 1, 10, 11, 12, 13, 14, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u64 = 1, 10, 11, 12, 13, 14, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 2);
}

// clang-format off
TEST_CASE("const a, d_{1} , ... , d_{5}, b: u32 = 1, 10, 11, 12, 13, 14, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u32 = 1, 10, 11, 12, 13, 14, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 11);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 13);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 2);
}

// clang-format off
TEST_CASE("const a, d_{1} , ... , d_{5}, b: u16 = 1, 10, 11, 12, 13, 14, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u16 = 1, 10, 11, 12, 13, 14, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 11);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 13);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 2);
}

// clang-format off
TEST_CASE("const a, d_{1} , ... , d_{5}, b: u8 = 1, 10, 11, 12, 13, 14, 2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: u8 = 1, 10, 11, 12, 13, 14, 2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 11);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 13);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 2);
}

// clang-format off
TEST_CASE("const a, d_{1} , ... , d_{5}, b: i64 = -1, -14, -13, -12, -11, -10, -2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i64 = -1, -14, -13, -12, -11, -10, "
		"-2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -14);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -13);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -11);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -2);
}

// clang-format off
TEST_CASE("const a, d_{1} , ... , d_{5}, b: i32 = -1, -14, -13, -12, -11, -10, -2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i32 = -1, -14, -13, -12, -11, -10, "
		"-2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -14);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -13);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -11);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -2);
}

// clang-format off
TEST_CASE("const a, d_{1} , ... , d_{5}, b: i16 = -1, -14, -13, -12, -11, -10, -2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i16 = -1, -14, -13, -12, -11, -10, "
		"-2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -14);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -13);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -11);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -2);
}

// clang-format off
TEST_CASE("const a, d_{1} , ... , d_{5}, b: i8 = -1, -14, -13, -12, -11, -10, -2;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, d_{1} , ... , d_{5}, b: i8 = -1, -14, -13, -12, -11, -10, "
		"-2;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -14);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -13);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -11);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -2);
}

// clang-format off
TEST_CASE("const a, b, d_{1} , ... , d_{5}, c: u64 = 1, 2, 10, 11, 12, 13, 14, 3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: u64 = 1, 2, 10, 11, 12, 13, 14, "
		"3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("c", true, "u64", uint64_t, 3);
}

// clang-format off
TEST_CASE("const a, b, d_{1} , ... , d_{5}, c: u32 = 1, 2, 10, 11, 12, 13, 14, 3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: u32 = 1, 2, 10, 11, 12, 13, 14, "
		"3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 11);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 13);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("c", true, "u32", uint32_t, 3);
}

// clang-format off
TEST_CASE("const a, b, d_{1} , ... , d_{5}, c: u16 = 1, 2, 10, 11, 12, 13, 14, 3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: u16 = 1, 2, 10, 11, 12, 13, 14, "
		"3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 11);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 13);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("c", true, "u16", uint16_t, 3);
}

// clang-format off
TEST_CASE("const a, b, d_{1} , ... , d_{5}, c: u8 = 1, 2, 10, 11, 12, 13, 14, 3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: u8 = 1, 2, 10, 11, 12, 13, 14, 3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 11);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 13);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("c", true, "u8", uint8_t, 3);
}

// clang-format off
TEST_CASE("const a, b, d_{1} , ... , d_{5}, c: i64 = -1, -2, -14, -13, -12, -11, -10, -3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: i64 = -1, -2, -14, -13, -12, -11, "
		"-10, -3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -14);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -13);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -11);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("c", true, "i64", int64_t, -3);
}

// clang-format off
TEST_CASE("const a, b, d_{1} , ... , d_{5}, c: i32 = -1, -2, -14, -13, -12, -11, -10, -3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: i32 = -1, -2, -14, -13, -12, -11, "
		"-10, -3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -14);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -13);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -11);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("c", true, "i32", int32_t, -3);
}

// clang-format off
TEST_CASE("const a, b, d_{1} , ... , d_{5}, c: i16 = -1, -2, -14, -13, -12, -11, -10, -3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: i16 = -1, -2, -14, -13, -12, -11, "
		"-10, -3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -14);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -13);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -11);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("c", true, "i16", int16_t, -3);
}

// clang-format off
TEST_CASE("const a, b, d_{1} , ... , d_{5}, c: i8 = -1, -2, -14, -13, -12, -11, -10, -3;")
// clang-format on
{
	auto res = build_ast_test(
		"const a, b, d_{1} , ... , d_{5}, c: i8 = -1, -2, -14, -13, -12, -11, "
		"-10, -3;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	CHECK_VALUED_VARIABLE("a", true, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("b", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -14);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -13);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -11);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("c", true, "i8", int8_t, -3);
}

MAIN_TESTS;
