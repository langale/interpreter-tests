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
TEST_CASE("let a_{1} , ... , a_{10}: u64 = 1 , ... , 10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: u64 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_5", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_6", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_7", false, "u64", uint64_t, 7);
	CHECK_VALUED_VARIABLE("a_8", false, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("a_9", false, "u64", uint64_t, 9);
	CHECK_VALUED_VARIABLE("a_10", false, "u64", uint64_t, 10);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: u32 = 1 , ... , 10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: u32 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_5", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_6", false, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("a_7", false, "u32", uint32_t, 7);
	CHECK_VALUED_VARIABLE("a_8", false, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("a_9", false, "u32", uint32_t, 9);
	CHECK_VALUED_VARIABLE("a_10", false, "u32", uint32_t, 10);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: u16 = 1 , ... , 10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: u16 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_5", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_6", false, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("a_7", false, "u16", uint16_t, 7);
	CHECK_VALUED_VARIABLE("a_8", false, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("a_9", false, "u16", uint16_t, 9);
	CHECK_VALUED_VARIABLE("a_10", false, "u16", uint16_t, 10);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: u8 = 1 , ... , 10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: u8 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_5", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_6", false, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("a_7", false, "u8", uint8_t, 7);
	CHECK_VALUED_VARIABLE("a_8", false, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("a_9", false, "u8", uint8_t, 9);
	CHECK_VALUED_VARIABLE("a_10", false, "u8", uint8_t, 10);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: i64 = -10 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: i64 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -9);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("a_5", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("a_6", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_7", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_8", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_9", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_10", false, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: i32 = -10 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: i32 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -9);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("a_5", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("a_6", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_7", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_8", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_9", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_10", false, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: i16 = -10 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: i16 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -9);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("a_5", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("a_6", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_7", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_8", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_9", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_10", false, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: i8 = -10 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: i8 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -9);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("a_5", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("a_6", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_7", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_8", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_9", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_10", false, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: u64 = 1 , ... , 10; let d_{1} , ... , d_{10}: u64 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: u64 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_5", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_6", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_7", false, "u64", uint64_t, 7);
	CHECK_VALUED_VARIABLE("a_8", false, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("a_9", false, "u64", uint64_t, 9);
	CHECK_VALUED_VARIABLE("a_10", false, "u64", uint64_t, 10);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: u64 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_6", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("d_7", false, "u64", uint64_t, 7);
	CHECK_VALUED_VARIABLE("d_8", false, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("d_9", false, "u64", uint64_t, 9);
	CHECK_VALUED_VARIABLE("d_10", false, "u64", uint64_t, 10);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: u32 = 1 , ... , 10; let d_{1} , ... , d_{10}: u32 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: u32 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_5", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_6", false, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("a_7", false, "u32", uint32_t, 7);
	CHECK_VALUED_VARIABLE("a_8", false, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("a_9", false, "u32", uint32_t, 9);
	CHECK_VALUED_VARIABLE("a_10", false, "u32", uint32_t, 10);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: u32 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_6", false, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("d_7", false, "u32", uint32_t, 7);
	CHECK_VALUED_VARIABLE("d_8", false, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("d_9", false, "u32", uint32_t, 9);
	CHECK_VALUED_VARIABLE("d_10", false, "u32", uint32_t, 10);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: u16 = 1 , ... , 10; let d_{1} , ... , d_{10}: u16 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: u16 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_5", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_6", false, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("a_7", false, "u16", uint16_t, 7);
	CHECK_VALUED_VARIABLE("a_8", false, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("a_9", false, "u16", uint16_t, 9);
	CHECK_VALUED_VARIABLE("a_10", false, "u16", uint16_t, 10);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: u16 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_6", false, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("d_7", false, "u16", uint16_t, 7);
	CHECK_VALUED_VARIABLE("d_8", false, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("d_9", false, "u16", uint16_t, 9);
	CHECK_VALUED_VARIABLE("d_10", false, "u16", uint16_t, 10);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: u8 = 1 , ... , 10; let d_{1} , ... , d_{10}: u8 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: u8 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_5", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_6", false, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("a_7", false, "u8", uint8_t, 7);
	CHECK_VALUED_VARIABLE("a_8", false, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("a_9", false, "u8", uint8_t, 9);
	CHECK_VALUED_VARIABLE("a_10", false, "u8", uint8_t, 10);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: u8 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_6", false, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("d_7", false, "u8", uint8_t, 7);
	CHECK_VALUED_VARIABLE("d_8", false, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("d_9", false, "u8", uint8_t, 9);
	CHECK_VALUED_VARIABLE("d_10", false, "u8", uint8_t, 10);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: i64 = -10 , ... , -1; let d_{1} , ... , d_{10}: i64 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: i64 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -9);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("a_5", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("a_6", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_7", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_8", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_9", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_10", false, "i64", int64_t, -1);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: i64 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -9);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("d_5", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("d_6", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_7", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_8", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_9", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("d_10", false, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: i32 = -10 , ... , -1; let d_{1} , ... , d_{10}: i32 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: i32 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -9);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("a_5", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("a_6", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_7", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_8", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_9", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_10", false, "i32", int32_t, -1);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: i32 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -9);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("d_5", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("d_6", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_7", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_8", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_9", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("d_10", false, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: i16 = -10 , ... , -1; let d_{1} , ... , d_{10}: i16 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: i16 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -9);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("a_5", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("a_6", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_7", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_8", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_9", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_10", false, "i16", int16_t, -1);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: i16 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -9);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("d_5", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("d_6", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_7", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_8", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_9", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("d_10", false, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: i8 = -10 , ... , -1; let d_{1} , ... , d_{10}: i8 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: i8 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -9);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("a_5", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("a_6", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_7", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_8", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_9", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_10", false, "i8", int8_t, -1);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: i8 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -9);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("d_5", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("d_6", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_7", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_8", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_9", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("d_10", false, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: u64 = 2, 4, 6, 8, 10, 12, 14, 16, 18, 20; let d_{1} , ... , d_{10}: u64 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: u64 = 2, 4, 6, 8, 10, 12, 14, 16, 18, "
			"20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("a_5", false, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("a_6", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("a_7", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("a_8", false, "u64", uint64_t, 16);
	CHECK_VALUED_VARIABLE("a_9", false, "u64", uint64_t, 18);
	CHECK_VALUED_VARIABLE("a_10", false, "u64", uint64_t, 20);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: u64 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("d_5", false, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("d_6", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("d_7", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("d_8", false, "u64", uint64_t, 16);
	CHECK_VALUED_VARIABLE("d_9", false, "u64", uint64_t, 18);
	CHECK_VALUED_VARIABLE("d_10", false, "u64", uint64_t, 20);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: u32 = 2, 4, 6, 8, 10, 12, 14, 16, 18, 20; let d_{1} , ... , d_{10}: u32 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: u32 = 2, 4, 6, 8, 10, 12, 14, 16, 18, "
			"20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("a_5", false, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("a_6", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("a_7", false, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("a_8", false, "u32", uint32_t, 16);
	CHECK_VALUED_VARIABLE("a_9", false, "u32", uint32_t, 18);
	CHECK_VALUED_VARIABLE("a_10", false, "u32", uint32_t, 20);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: u32 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("d_5", false, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("d_6", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("d_7", false, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("d_8", false, "u32", uint32_t, 16);
	CHECK_VALUED_VARIABLE("d_9", false, "u32", uint32_t, 18);
	CHECK_VALUED_VARIABLE("d_10", false, "u32", uint32_t, 20);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: u16 = 2, 4, 6, 8, 10, 12, 14, 16, 18, 20; let d_{1} , ... , d_{10}: u16 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: u16 = 2, 4, 6, 8, 10, 12, 14, 16, 18, "
			"20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("a_5", false, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("a_6", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("a_7", false, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("a_8", false, "u16", uint16_t, 16);
	CHECK_VALUED_VARIABLE("a_9", false, "u16", uint16_t, 18);
	CHECK_VALUED_VARIABLE("a_10", false, "u16", uint16_t, 20);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: u16 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("d_5", false, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("d_6", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("d_7", false, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("d_8", false, "u16", uint16_t, 16);
	CHECK_VALUED_VARIABLE("d_9", false, "u16", uint16_t, 18);
	CHECK_VALUED_VARIABLE("d_10", false, "u16", uint16_t, 20);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: u8 = 2, 4, 6, 8, 10, 12, 14, 16, 18, 20; let d_{1} , ... , d_{10}: u8 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: u8 = 2, 4, 6, 8, 10, 12, 14, 16, 18, "
			"20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("a_5", false, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("a_6", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("a_7", false, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("a_8", false, "u8", uint8_t, 16);
	CHECK_VALUED_VARIABLE("a_9", false, "u8", uint8_t, 18);
	CHECK_VALUED_VARIABLE("a_10", false, "u8", uint8_t, 20);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: u8 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("d_5", false, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("d_6", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("d_7", false, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("d_8", false, "u8", uint8_t, 16);
	CHECK_VALUED_VARIABLE("d_9", false, "u8", uint8_t, 18);
	CHECK_VALUED_VARIABLE("d_10", false, "u8", uint8_t, 20);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: i64 = -2, -4, -6, -8, -10, -12, -14, -16, -18, -20; let d_{1} , ... , d_{10}: i64 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: i64 = -2, -4, -6, -8, -10, -12, -14, "
			"-16, -18, -20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("a_5", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("a_6", false, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("a_7", false, "i64", int64_t, -14);
	CHECK_VALUED_VARIABLE("a_8", false, "i64", int64_t, -16);
	CHECK_VALUED_VARIABLE("a_9", false, "i64", int64_t, -18);
	CHECK_VALUED_VARIABLE("a_10", false, "i64", int64_t, -20);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: i64 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("d_5", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("d_6", false, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("d_7", false, "i64", int64_t, -14);
	CHECK_VALUED_VARIABLE("d_8", false, "i64", int64_t, -16);
	CHECK_VALUED_VARIABLE("d_9", false, "i64", int64_t, -18);
	CHECK_VALUED_VARIABLE("d_10", false, "i64", int64_t, -20);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: i32 = -2, -4, -6, -8, -10, -12, -14, -16, -18, -20; let d_{1} , ... , d_{10}: i32 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: i32 = -2, -4, -6, -8, -10, -12, -14, "
			"-16, -18, -20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("a_5", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("a_6", false, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("a_7", false, "i32", int32_t, -14);
	CHECK_VALUED_VARIABLE("a_8", false, "i32", int32_t, -16);
	CHECK_VALUED_VARIABLE("a_9", false, "i32", int32_t, -18);
	CHECK_VALUED_VARIABLE("a_10", false, "i32", int32_t, -20);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: i32 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("d_5", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("d_6", false, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("d_7", false, "i32", int32_t, -14);
	CHECK_VALUED_VARIABLE("d_8", false, "i32", int32_t, -16);
	CHECK_VALUED_VARIABLE("d_9", false, "i32", int32_t, -18);
	CHECK_VALUED_VARIABLE("d_10", false, "i32", int32_t, -20);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: i16 = -2, -4, -6, -8, -10, -12, -14, -16, -18, -20; let d_{1} , ... , d_{10}: i16 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: i16 = -2, -4, -6, -8, -10, -12, -14, "
			"-16, -18, -20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("a_5", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("a_6", false, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("a_7", false, "i16", int16_t, -14);
	CHECK_VALUED_VARIABLE("a_8", false, "i16", int16_t, -16);
	CHECK_VALUED_VARIABLE("a_9", false, "i16", int16_t, -18);
	CHECK_VALUED_VARIABLE("a_10", false, "i16", int16_t, -20);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: i16 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("d_5", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("d_6", false, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("d_7", false, "i16", int16_t, -14);
	CHECK_VALUED_VARIABLE("d_8", false, "i16", int16_t, -16);
	CHECK_VALUED_VARIABLE("d_9", false, "i16", int16_t, -18);
	CHECK_VALUED_VARIABLE("d_10", false, "i16", int16_t, -20);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{10}: i8 = -2, -4, -6, -8, -10, -12, -14, -16, -18, -20; let d_{1} , ... , d_{10}: i8 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{10}: i8 = -2, -4, -6, -8, -10, -12, -14, "
			"-16, -18, -20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("a_5", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("a_6", false, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("a_7", false, "i8", int8_t, -14);
	CHECK_VALUED_VARIABLE("a_8", false, "i8", int8_t, -16);
	CHECK_VALUED_VARIABLE("a_9", false, "i8", int8_t, -18);
	CHECK_VALUED_VARIABLE("a_10", false, "i8", int8_t, -20);

	{
		auto res = build_ast_test(
			"let d_{1} , ... , d_{10}: i8 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("d_5", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("d_6", false, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("d_7", false, "i8", int8_t, -14);
	CHECK_VALUED_VARIABLE("d_8", false, "i8", int8_t, -16);
	CHECK_VALUED_VARIABLE("d_9", false, "i8", int8_t, -18);
	CHECK_VALUED_VARIABLE("d_10", false, "i8", int8_t, -20);
}

MAIN_TESTS;
