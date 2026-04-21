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
TEST_CASE("const a_{1} , ... , a_{10}: u64 = 1 , ... , 10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: u64 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", true, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_4", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_5", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_6", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_7", true, "u64", uint64_t, 7);
	CHECK_VALUED_VARIABLE("a_8", true, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("a_9", true, "u64", uint64_t, 9);
	CHECK_VALUED_VARIABLE("a_10", true, "u64", uint64_t, 10);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u32 = 1 , ... , 10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: u32 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_2", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_3", true, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_4", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_5", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_6", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("a_7", true, "u32", uint32_t, 7);
	CHECK_VALUED_VARIABLE("a_8", true, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("a_9", true, "u32", uint32_t, 9);
	CHECK_VALUED_VARIABLE("a_10", true, "u32", uint32_t, 10);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u16 = 1 , ... , 10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: u16 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_2", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_3", true, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_4", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_5", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_6", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("a_7", true, "u16", uint16_t, 7);
	CHECK_VALUED_VARIABLE("a_8", true, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("a_9", true, "u16", uint16_t, 9);
	CHECK_VALUED_VARIABLE("a_10", true, "u16", uint16_t, 10);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u8 = 1 , ... , 10;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: u8 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_2", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_3", true, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_4", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_5", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_6", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("a_7", true, "u8", uint8_t, 7);
	CHECK_VALUED_VARIABLE("a_8", true, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("a_9", true, "u8", uint8_t, 9);
	CHECK_VALUED_VARIABLE("a_10", true, "u8", uint8_t, 10);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i64 = -10 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: i64 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("a_2", true, "i64", int64_t, -9);
	CHECK_VALUED_VARIABLE("a_3", true, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("a_4", true, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("a_5", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("a_6", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_7", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_8", true, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_9", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_10", true, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i32 = -10 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: i32 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("a_2", true, "i32", int32_t, -9);
	CHECK_VALUED_VARIABLE("a_3", true, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("a_4", true, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("a_5", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("a_6", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_7", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_8", true, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_9", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_10", true, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i16 = -10 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: i16 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("a_2", true, "i16", int16_t, -9);
	CHECK_VALUED_VARIABLE("a_3", true, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("a_4", true, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("a_5", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("a_6", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_7", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_8", true, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_9", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_10", true, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i8 = -10 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: i8 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("a_2", true, "i8", int8_t, -9);
	CHECK_VALUED_VARIABLE("a_3", true, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("a_4", true, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("a_5", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("a_6", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_7", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_8", true, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_9", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_10", true, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u64 = 1 , ... , 10; const d_{1} , ... , d_{10}: u64 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: u64 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", true, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_4", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_5", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_6", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_7", true, "u64", uint64_t, 7);
	CHECK_VALUED_VARIABLE("a_8", true, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("a_9", true, "u64", uint64_t, 9);
	CHECK_VALUED_VARIABLE("a_10", true, "u64", uint64_t, 10);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: u64 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_6", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("d_7", true, "u64", uint64_t, 7);
	CHECK_VALUED_VARIABLE("d_8", true, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("d_9", true, "u64", uint64_t, 9);
	CHECK_VALUED_VARIABLE("d_10", true, "u64", uint64_t, 10);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u32 = 1 , ... , 10; const d_{1} , ... , d_{10}: u32 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: u32 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_2", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_3", true, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_4", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_5", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_6", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("a_7", true, "u32", uint32_t, 7);
	CHECK_VALUED_VARIABLE("a_8", true, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("a_9", true, "u32", uint32_t, 9);
	CHECK_VALUED_VARIABLE("a_10", true, "u32", uint32_t, 10);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: u32 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_6", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("d_7", true, "u32", uint32_t, 7);
	CHECK_VALUED_VARIABLE("d_8", true, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("d_9", true, "u32", uint32_t, 9);
	CHECK_VALUED_VARIABLE("d_10", true, "u32", uint32_t, 10);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u16 = 1 , ... , 10; const d_{1} , ... , d_{10}: u16 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: u16 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_2", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_3", true, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_4", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_5", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_6", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("a_7", true, "u16", uint16_t, 7);
	CHECK_VALUED_VARIABLE("a_8", true, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("a_9", true, "u16", uint16_t, 9);
	CHECK_VALUED_VARIABLE("a_10", true, "u16", uint16_t, 10);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: u16 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_6", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("d_7", true, "u16", uint16_t, 7);
	CHECK_VALUED_VARIABLE("d_8", true, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("d_9", true, "u16", uint16_t, 9);
	CHECK_VALUED_VARIABLE("d_10", true, "u16", uint16_t, 10);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u8 = 1 , ... , 10; const d_{1} , ... , d_{10}: u8 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: u8 = 1 , ... , 10;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_2", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_3", true, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_4", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_5", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_6", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("a_7", true, "u8", uint8_t, 7);
	CHECK_VALUED_VARIABLE("a_8", true, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("a_9", true, "u8", uint8_t, 9);
	CHECK_VALUED_VARIABLE("a_10", true, "u8", uint8_t, 10);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: u8 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_6", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("d_7", true, "u8", uint8_t, 7);
	CHECK_VALUED_VARIABLE("d_8", true, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("d_9", true, "u8", uint8_t, 9);
	CHECK_VALUED_VARIABLE("d_10", true, "u8", uint8_t, 10);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i64 = -10 , ... , -1; const d_{1} , ... , d_{10}: i64 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: i64 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("a_2", true, "i64", int64_t, -9);
	CHECK_VALUED_VARIABLE("a_3", true, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("a_4", true, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("a_5", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("a_6", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_7", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_8", true, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_9", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_10", true, "i64", int64_t, -1);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: i64 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -9);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -7);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("d_6", true, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_7", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_8", true, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_9", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("d_10", true, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i32 = -10 , ... , -1; const d_{1} , ... , d_{10}: i32 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: i32 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("a_2", true, "i32", int32_t, -9);
	CHECK_VALUED_VARIABLE("a_3", true, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("a_4", true, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("a_5", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("a_6", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_7", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_8", true, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_9", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_10", true, "i32", int32_t, -1);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: i32 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -9);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -7);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("d_6", true, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_7", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_8", true, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_9", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("d_10", true, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i16 = -10 , ... , -1; const d_{1} , ... , d_{10}: i16 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: i16 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("a_2", true, "i16", int16_t, -9);
	CHECK_VALUED_VARIABLE("a_3", true, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("a_4", true, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("a_5", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("a_6", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_7", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_8", true, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_9", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_10", true, "i16", int16_t, -1);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: i16 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -9);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -7);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("d_6", true, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_7", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_8", true, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_9", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("d_10", true, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i8 = -10 , ... , -1; const d_{1} , ... , d_{10}: i8 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: i8 = -10 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("a_2", true, "i8", int8_t, -9);
	CHECK_VALUED_VARIABLE("a_3", true, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("a_4", true, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("a_5", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("a_6", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_7", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_8", true, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_9", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_10", true, "i8", int8_t, -1);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: i8 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -9);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -7);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("d_6", true, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_7", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_8", true, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_9", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("d_10", true, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u64 = 2, 4, 6, 8, 10, 12, 14, 16, 18, 20; const d_{1} , ... , d_{10}: u64 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: u64 = 2, 4, 6, 8, 10, 12, 14, 16, 18, "
			"20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_2", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_3", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_4", true, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("a_5", true, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("a_6", true, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("a_7", true, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("a_8", true, "u64", uint64_t, 16);
	CHECK_VALUED_VARIABLE("a_9", true, "u64", uint64_t, 18);
	CHECK_VALUED_VARIABLE("a_10", true, "u64", uint64_t, 20);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: u64 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d_2", true, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_3", true, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("d_4", true, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("d_5", true, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("d_6", true, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("d_7", true, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("d_8", true, "u64", uint64_t, 16);
	CHECK_VALUED_VARIABLE("d_9", true, "u64", uint64_t, 18);
	CHECK_VALUED_VARIABLE("d_10", true, "u64", uint64_t, 20);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u32 = 2, 4, 6, 8, 10, 12, 14, 16, 18, 20; const d_{1} , ... , d_{10}: u32 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: u32 = 2, 4, 6, 8, 10, 12, 14, 16, 18, "
			"20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_2", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_3", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("a_4", true, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("a_5", true, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("a_6", true, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("a_7", true, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("a_8", true, "u32", uint32_t, 16);
	CHECK_VALUED_VARIABLE("a_9", true, "u32", uint32_t, 18);
	CHECK_VALUED_VARIABLE("a_10", true, "u32", uint32_t, 20);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: u32 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d_2", true, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_3", true, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("d_4", true, "u32", uint32_t, 8);
	CHECK_VALUED_VARIABLE("d_5", true, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("d_6", true, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("d_7", true, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("d_8", true, "u32", uint32_t, 16);
	CHECK_VALUED_VARIABLE("d_9", true, "u32", uint32_t, 18);
	CHECK_VALUED_VARIABLE("d_10", true, "u32", uint32_t, 20);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u16 = 2, 4, 6, 8, 10, 12, 14, 16, 18, 20; const d_{1} , ... , d_{10}: u16 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: u16 = 2, 4, 6, 8, 10, 12, 14, 16, 18, "
			"20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_2", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_3", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("a_4", true, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("a_5", true, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("a_6", true, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("a_7", true, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("a_8", true, "u16", uint16_t, 16);
	CHECK_VALUED_VARIABLE("a_9", true, "u16", uint16_t, 18);
	CHECK_VALUED_VARIABLE("a_10", true, "u16", uint16_t, 20);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: u16 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d_2", true, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_3", true, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("d_4", true, "u16", uint16_t, 8);
	CHECK_VALUED_VARIABLE("d_5", true, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("d_6", true, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("d_7", true, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("d_8", true, "u16", uint16_t, 16);
	CHECK_VALUED_VARIABLE("d_9", true, "u16", uint16_t, 18);
	CHECK_VALUED_VARIABLE("d_10", true, "u16", uint16_t, 20);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u8 = 2, 4, 6, 8, 10, 12, 14, 16, 18, 20; const d_{1} , ... , d_{10}: u8 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: u8 = 2, 4, 6, 8, 10, 12, 14, 16, 18, "
			"20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_2", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_3", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("a_4", true, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("a_5", true, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("a_6", true, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("a_7", true, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("a_8", true, "u8", uint8_t, 16);
	CHECK_VALUED_VARIABLE("a_9", true, "u8", uint8_t, 18);
	CHECK_VALUED_VARIABLE("a_10", true, "u8", uint8_t, 20);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: u8 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d_2", true, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_3", true, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("d_4", true, "u8", uint8_t, 8);
	CHECK_VALUED_VARIABLE("d_5", true, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("d_6", true, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("d_7", true, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("d_8", true, "u8", uint8_t, 16);
	CHECK_VALUED_VARIABLE("d_9", true, "u8", uint8_t, 18);
	CHECK_VALUED_VARIABLE("d_10", true, "u8", uint8_t, 20);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i64 = -2, -4, -6, -8, -10, -12, -14, -16, -18, -20; const d_{1} , ... , d_{10}: i64 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: i64 = -2, -4, -6, -8, -10, -12, -14, "
			"-16, -18, -20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_2", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_3", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("a_4", true, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("a_5", true, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("a_6", true, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("a_7", true, "i64", int64_t, -14);
	CHECK_VALUED_VARIABLE("a_8", true, "i64", int64_t, -16);
	CHECK_VALUED_VARIABLE("a_9", true, "i64", int64_t, -18);
	CHECK_VALUED_VARIABLE("a_10", true, "i64", int64_t, -20);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: i64 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("d_2", true, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_3", true, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("d_4", true, "i64", int64_t, -8);
	CHECK_VALUED_VARIABLE("d_5", true, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("d_6", true, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("d_7", true, "i64", int64_t, -14);
	CHECK_VALUED_VARIABLE("d_8", true, "i64", int64_t, -16);
	CHECK_VALUED_VARIABLE("d_9", true, "i64", int64_t, -18);
	CHECK_VALUED_VARIABLE("d_10", true, "i64", int64_t, -20);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i32 = -2, -4, -6, -8, -10, -12, -14, -16, -18, -20; const d_{1} , ... , d_{10}: i32 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: i32 = -2, -4, -6, -8, -10, -12, -14, "
			"-16, -18, -20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_2", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_3", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("a_4", true, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("a_5", true, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("a_6", true, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("a_7", true, "i32", int32_t, -14);
	CHECK_VALUED_VARIABLE("a_8", true, "i32", int32_t, -16);
	CHECK_VALUED_VARIABLE("a_9", true, "i32", int32_t, -18);
	CHECK_VALUED_VARIABLE("a_10", true, "i32", int32_t, -20);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: i32 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("d_2", true, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_3", true, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("d_4", true, "i32", int32_t, -8);
	CHECK_VALUED_VARIABLE("d_5", true, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("d_6", true, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("d_7", true, "i32", int32_t, -14);
	CHECK_VALUED_VARIABLE("d_8", true, "i32", int32_t, -16);
	CHECK_VALUED_VARIABLE("d_9", true, "i32", int32_t, -18);
	CHECK_VALUED_VARIABLE("d_10", true, "i32", int32_t, -20);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i16 = -2, -4, -6, -8, -10, -12, -14, -16, -18, -20; const d_{1} , ... , d_{10}: i16 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: i16 = -2, -4, -6, -8, -10, -12, -14, "
			"-16, -18, -20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_2", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_3", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("a_4", true, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("a_5", true, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("a_6", true, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("a_7", true, "i16", int16_t, -14);
	CHECK_VALUED_VARIABLE("a_8", true, "i16", int16_t, -16);
	CHECK_VALUED_VARIABLE("a_9", true, "i16", int16_t, -18);
	CHECK_VALUED_VARIABLE("a_10", true, "i16", int16_t, -20);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: i16 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("d_2", true, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_3", true, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("d_4", true, "i16", int16_t, -8);
	CHECK_VALUED_VARIABLE("d_5", true, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("d_6", true, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("d_7", true, "i16", int16_t, -14);
	CHECK_VALUED_VARIABLE("d_8", true, "i16", int16_t, -16);
	CHECK_VALUED_VARIABLE("d_9", true, "i16", int16_t, -18);
	CHECK_VALUED_VARIABLE("d_10", true, "i16", int16_t, -20);
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i8 = -2, -4, -6, -8, -10, -12, -14, -16, -18, -20; const d_{1} , ... , d_{10}: i8 = a_{1} , ... , a_{10};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"const a_{1} , ... , a_{10}: i8 = -2, -4, -6, -8, -10, -12, -14, "
			"-16, -18, -20;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_2", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_3", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("a_4", true, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("a_5", true, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("a_6", true, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("a_7", true, "i8", int8_t, -14);
	CHECK_VALUED_VARIABLE("a_8", true, "i8", int8_t, -16);
	CHECK_VALUED_VARIABLE("a_9", true, "i8", int8_t, -18);
	CHECK_VALUED_VARIABLE("a_10", true, "i8", int8_t, -20);

	{
		auto res = build_ast_test(
			"const d_{1} , ... , d_{10}: i8 = a_{1} , ... , a_{10};",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("d_1", true, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("d_2", true, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_3", true, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("d_4", true, "i8", int8_t, -8);
	CHECK_VALUED_VARIABLE("d_5", true, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("d_6", true, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("d_7", true, "i8", int8_t, -14);
	CHECK_VALUED_VARIABLE("d_8", true, "i8", int8_t, -16);
	CHECK_VALUED_VARIABLE("d_9", true, "i8", int8_t, -18);
	CHECK_VALUED_VARIABLE("d_10", true, "i8", int8_t, -20);
}

MAIN_TESTS;
