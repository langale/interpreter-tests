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
TEST_CASE("const k: u64 = 3; const a_{1}, b_{5}_{6}: u64 = k, 2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: u64 = 3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "u64", uint64_t, 3);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}: u64 = k, 2;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "u64", uint64_t, 3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "u64", uint64_t, 2);
	}
}

// clang-format off
TEST_CASE("const k: u32 = 3; const a_{1}, b_{5}_{6}: u32 = k, 2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: u32 = 3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "u32", uint32_t, 3);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}: u32 = k, 2;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "u32", uint32_t, 3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "u32", uint32_t, 2);
	}
}

// clang-format off
TEST_CASE("const k: u16 = 3; const a_{1}, b_{5}_{6}: u16 = k, 2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: u16 = 3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "u16", uint16_t, 3);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}: u16 = k, 2;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "u16", uint16_t, 3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "u16", uint16_t, 2);
	}
}

// clang-format off
TEST_CASE("const k: u8 = 3; const a_{1}, b_{5}_{6}: u8 = k, 2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: u8 = 3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "u8", uint8_t, 3);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}: u8 = k, 2;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "u8", uint8_t, 3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "u8", uint8_t, 2);
	}
}

// clang-format off
TEST_CASE("const k: i64 = -3; const a_{1}, b_{5}_{6}: i64 = k, -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: i64 = -3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "i64", int64_t, -3);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}: i64 = k, -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "i64", int64_t, -3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "i64", int64_t, -1);
	}
}

// clang-format off
TEST_CASE("const k: i32 = -3; const a_{1}, b_{5}_{6}: i32 = k, -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: i32 = -3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "i32", int32_t, -3);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}: i32 = k, -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "i32", int32_t, -3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "i32", int32_t, -1);
	}
}

// clang-format off
TEST_CASE("const k: i16 = -3; const a_{1}, b_{5}_{6}: i16 = k, -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: i16 = -3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "i16", int16_t, -3);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}: i16 = k, -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "i16", int16_t, -3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "i16", int16_t, -1);
	}
}

// clang-format off
TEST_CASE("const k: i8 = -3; const a_{1}, b_{5}_{6}: i8 = k, -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: i8 = -3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "i8", int8_t, -3);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}: i8 = k, -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "i8", int8_t, -3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "i8", int8_t, -1);
	}
}

// clang-format off
TEST_CASE("const k: u64 = 3; const z: u64 = 5; const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u64 = k, 2, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: u64 = 3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "u64", uint64_t, 3);
	}

	{
		auto res = build_ast_test(
			"const z: u64 = 5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("z", true, "u64", uint64_t, 5);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u64 = k, 2, z;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "u64", uint64_t, 3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "u64", uint64_t, 2);
		CHECK_VALUED_VARIABLE("c_9_10_1", true, "u64", uint64_t, 5);
	}
}

// clang-format off
TEST_CASE("const k: u32 = 3; const z: u32 = 5; const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u32 = k, 2, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: u32 = 3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "u32", uint32_t, 3);
	}

	{
		auto res = build_ast_test(
			"const z: u32 = 5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("z", true, "u32", uint32_t, 5);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u32 = k, 2, z;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "u32", uint32_t, 3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "u32", uint32_t, 2);
		CHECK_VALUED_VARIABLE("c_9_10_1", true, "u32", uint32_t, 5);
	}
}

// clang-format off
TEST_CASE("const k: u16 = 3; const z: u16 = 5; const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u16 = k, 2, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: u16 = 3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "u16", uint16_t, 3);
	}

	{
		auto res = build_ast_test(
			"const z: u16 = 5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("z", true, "u16", uint16_t, 5);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u16 = k, 2, z;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "u16", uint16_t, 3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "u16", uint16_t, 2);
		CHECK_VALUED_VARIABLE("c_9_10_1", true, "u16", uint16_t, 5);
	}
}

// clang-format off
TEST_CASE("const k: u8 = 3; const z: u8 = 5; const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u8 = k, 2, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: u8 = 3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "u8", uint8_t, 3);
	}

	{
		auto res = build_ast_test(
			"const z: u8 = 5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("z", true, "u8", uint8_t, 5);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: u8 = k, 2, z;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "u8", uint8_t, 3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "u8", uint8_t, 2);
		CHECK_VALUED_VARIABLE("c_9_10_1", true, "u8", uint8_t, 5);
	}
}

// clang-format off
TEST_CASE("const k: i64 = -3; const z: i64 = -5; const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i64 = k, 0, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: i64 = -3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "i64", int64_t, -3);
	}

	{
		auto res = build_ast_test(
			"const z: i64 = -5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("z", true, "i64", int64_t, -5);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i64 = k, 0, z;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "i64", int64_t, -3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "i64", int64_t, 0);
		CHECK_VALUED_VARIABLE("c_9_10_1", true, "i64", int64_t, -5);
	}
}

// clang-format off
TEST_CASE("const k: i32 = -3; const z: i32 = -5; const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i32 = k, 0, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: i32 = -3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "i32", int32_t, -3);
	}

	{
		auto res = build_ast_test(
			"const z: i32 = -5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("z", true, "i32", int32_t, -5);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i32 = k, 0, z;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "i32", int32_t, -3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "i32", int32_t, 0);
		CHECK_VALUED_VARIABLE("c_9_10_1", true, "i32", int32_t, -5);
	}
}

// clang-format off
TEST_CASE("const k: i16 = -3; const z: i16 = -5; const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i16 = k, 0, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: i16 = -3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "i16", int16_t, -3);
	}

	{
		auto res = build_ast_test(
			"const z: i16 = -5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("z", true, "i16", int16_t, -5);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i16 = k, 0, z;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "i16", int16_t, -3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "i16", int16_t, 0);
		CHECK_VALUED_VARIABLE("c_9_10_1", true, "i16", int16_t, -5);
	}
}

// clang-format off
TEST_CASE("const k: i8 = -3; const z: i8 = -5; const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i8 = k, 0, z;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const k: i8 = -3;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("k", true, "i8", int8_t, -3);
	}

	{
		auto res = build_ast_test(
			"const z: i8 = -5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("z", true, "i8", int8_t, -5);
	}

	{
		auto res = build_ast_test(
			"const a_{1}, b_{5}_{6}, c_{9}_{10}_{1}: i8 = k, 0, z;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());

		CHECK(intlib::detail::holds_cpp_type<void>(*eval));

		CHECK_VALUED_VARIABLE("a_1", true, "i8", int8_t, -3);
		CHECK_VALUED_VARIABLE("b_5_6", true, "i8", int8_t, 0);
		CHECK_VALUED_VARIABLE("c_9_10_1", true, "i8", int8_t, -5);
	}
}

MAIN_TESTS;
