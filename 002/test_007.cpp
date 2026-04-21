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
TEST_CASE("let z, a_{1} , ... , a_{3}: u64 = 5, 1 , ... , 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: u64 = 5, 1 , ... , 3;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 3);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: u32 = 5, 1 , ... , 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: u32 = 5, 1 , ... , 3;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 3);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: u16 = 5, 1 , ... , 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: u16 = 5, 1 , ... , 3;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 3);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: u8 = 5, 1 , ... , 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: u8 = 5, 1 , ... , 3;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 3);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: i64 = -5, -3 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: i64 = -5, -3 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: i32 = -5, -3 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: i32 = -5, -3 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: i16 = -5, -3 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: i16 = -5, -3 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: i8 = -5, -3 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: i8 = -5, -3 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: u64 = 1 , ... , 3, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: u64 = 1 , ... , 3, 5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: u32 = 1 , ... , 3, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: u32 = 1 , ... , 3, 5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: u16 = 1 , ... , 3, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: u16 = 1 , ... , 3, 5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: u8 = 1 , ... , 3, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: u8 = 1 , ... , 3, 5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: i64 = -3 , ... , -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: i64 = -3 , ... , -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: i32 = -3 , ... , -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: i32 = -3 , ... , -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: i16 = -3 , ... , -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: i16 = -3 , ... , -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}: i8 = -3 , ... , -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}: i8 = -3 , ... , -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -5);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: u64 = 1 , ... , 3, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: u64 = 1 , ... , 3, 5;",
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
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: u32 = 1 , ... , 3, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: u32 = 1 , ... , 3, 5;",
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
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: u16 = 1 , ... , 3, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: u16 = 1 , ... , 3, 5;",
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
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: u8 = 1 , ... , 3, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: u8 = 1 , ... , 3, 5;",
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
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: i64 = -3 , ... , -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: i64 = -3 , ... , -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, 5);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: i32 = -3 , ... , -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: i32 = -3 , ... , -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, 5);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: i16 = -3 , ... , -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: i16 = -3 , ... , -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, 5);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: i8 = -3 , ... , -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: i8 = -3 , ... , -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, 5);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: u64 = 5, 1 , ... , 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: u64 = 5, 1 , ... , 3;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 3);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: u32 = 5, 1 , ... , 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: u32 = 5, 1 , ... , 3;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 3);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: u16 = 5, 1 , ... , 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: u16 = 5, 1 , ... , 3;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 3);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: u8 = 5, 1 , ... , 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: u8 = 5, 1 , ... , 3;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 3);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: i64 = -5, -3 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: i64 = -5, -3 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: i32 = -5, -3 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: i32 = -5, -3 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: i16 = -5, -3 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: i16 = -5, -3 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}, z: i8 = -5, -3 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}, z: i8 = -5, -3 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: u64 = 1, 1 , ... , 3, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: u64 = 1, 1 , ... , 3, 5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("z_5", false, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: u32 = 1, 1 , ... , 3, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: u32 = 1, 1 , ... , 3, 5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("z_5", false, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: u16 = 1, 1 , ... , 3, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: u16 = 1, 1 , ... , 3, 5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("z_5", false, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: u8 = 1, 1 , ... , 3, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: u8 = 1, 1 , ... , 3, 5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("z_5", false, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: i64 = -1, -3 , ... , -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: i64 = -1, -3 , ... , -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("z_5", false, "i64", int64_t, -5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: i32 = -1, -3 , ... , -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: i32 = -1, -3 , ... , -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("z_5", false, "i32", int32_t, -5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: i16 = -1, -3 , ... , -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: i16 = -1, -3 , ... , -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("z_5", false, "i16", int16_t, -5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: i8 = -1, -3 , ... , -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: i8 = -1, -3 , ... , -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("z_5", false, "i8", int8_t, -5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u64 = 1, 1 , ... , 3, 5, 1 , ... , 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u64 = 1, "
			"1 , ... , 3, 5, 1 , ... , 4;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("z_5", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 4);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u32 = 1, 1 , ... , 3, 5, 1 , ... , 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u32 = 1, "
			"1 , ... , 3, 5, 1 , ... , 4;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("z_5", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 4);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u16 = 1, 1 , ... , 3, 5, 1 , ... , 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u16 = 1, "
			"1 , ... , 3, 5, 1 , ... , 4;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("z_5", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 4);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u8 = 1, 1 , ... , 3, 5, 1 , ... , 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u8 = 1, 1 "
			", ... , 3, 5, 1 , ... , 4;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("z_5", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 4);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i64 = -1, -3 , ... , -1, -5, -4 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i64 = -1, "
			"-3 , ... , -1, -5, -4 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("z_5", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i32 = -1, -3 , ... , -1, -5, -4 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i32 = -1, "
			"-3 , ... , -1, -5, -4 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("z_5", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i16 = -1, -3 , ... , -1, -5, -4 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i16 = -1, "
			"-3 , ... , -1, -5, -4 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("z_5", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i8 = -1, -3 , ... , -1, -5, -4 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i8 = -1, "
			"-3 , ... , -1, -5, -4 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("z_5", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: u64 = 1 , ... , 3, 1, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: u64 = 1 , ... , 3, 1, 5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("z_5", false, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: u32 = 1 , ... , 3, 1, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: u32 = 1 , ... , 3, 1, 5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("z_5", false, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: u16 = 1 , ... , 3, 1, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: u16 = 1 , ... , 3, 1, 5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("z_5", false, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: u8 = 1 , ... , 3, 1, 5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: u8 = 1 , ... , 3, 1, 5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("z_5", false, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: i64 = -3 , ... , -1, -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: i64 = -3 , ... , -1, -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("z_5", false, "i64", int64_t, -5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: i32 = -3 , ... , -1, -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: i32 = -3 , ... , -1, -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("z_5", false, "i32", int32_t, -5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: i16 = -3 , ... , -1, -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: i16 = -3 , ... , -1, -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("z_5", false, "i16", int16_t, -5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}: i8 = -3 , ... , -1, -1, -5;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}: i8 = -3 , ... , -1, -1, -5;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("z_5", false, "i8", int8_t, -5);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u64 = 1 , ... , 3, 1, 5, 1 , ... , 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u64 = 1 , "
			"... , 3, 1, 5, 1 , ... , 4;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("z_5", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 4);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u32 = 1 , ... , 3, 1, 5, 1 , ... , 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u32 = 1 , "
			"... , 3, 1, 5, 1 , ... , 4;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("z_5", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 4);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u16 = 1 , ... , 3, 1, 5, 1 , ... , 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u16 = 1 , "
			"... , 3, 1, 5, 1 , ... , 4;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("z_5", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 4);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u8 = 1 , ... , 3, 1, 5, 1 , ... , 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: u8 = 1 , "
			"... , 3, 1, 5, 1 , ... , 4;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("z_5", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 4);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i64 = -3 , ... , -1, 1, -5, -4 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i64 = -3 "
			", ... , -1, 1, -5, -4 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, 1);
	CHECK_VALUED_VARIABLE("z_5", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i32 = -3 , ... , -1, 1, -5, -4 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i32 = -3 "
			", ... , -1, 1, -5, -4 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, 1);
	CHECK_VALUED_VARIABLE("z_5", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i16 = -3 , ... , -1, 1, -5, -4 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i16 = -3 "
			", ... , -1, 1, -5, -4 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, 1);
	CHECK_VALUED_VARIABLE("z_5", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i8 = -3 , ... , -1, 1, -5, -4 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let z, a_{1} , ... , a_{3}, z_{5}, d_{1} , ... , d_{4}: i8 = -3 , "
			"... , -1, 1, -5, -4 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, 1);
	CHECK_VALUED_VARIABLE("z_5", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}: u64 = 1 , ... , 3; let b_{1} , ... , b_{7}: u64 = a_{1} , ... , a_{3}, 1 , ... , 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}: u64 = 1 , ... , 3;",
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

	{
		auto res = build_ast_test(
			"let b_{1} , ... , b_{7}: u64 = a_{1} , ... , a_{3}, 1 , ... , 4;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("b_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("b_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b_4", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b_5", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("b_6", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b_7", false, "u64", uint64_t, 4);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}: u32 = 1 , ... , 3; let b_{1} , ... , b_{7}: u32 = a_{1} , ... , a_{3}, 1 , ... , 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}: u32 = 1 , ... , 3;",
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

	{
		auto res = build_ast_test(
			"let b_{1} , ... , b_{7}: u32 = a_{1} , ... , a_{3}, 1 , ... , 4;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("b_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("b_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b_4", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b_5", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("b_6", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b_7", false, "u32", uint32_t, 4);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}: u16 = 1 , ... , 3; let b_{1} , ... , b_{7}: u16 = a_{1} , ... , a_{3}, 1 , ... , 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}: u16 = 1 , ... , 3;",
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

	{
		auto res = build_ast_test(
			"let b_{1} , ... , b_{7}: u16 = a_{1} , ... , a_{3}, 1 , ... , 4;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("b_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("b_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b_4", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b_5", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("b_6", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b_7", false, "u16", uint16_t, 4);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}: u8 = 1 , ... , 3; let b_{1} , ... , b_{7}: u8 = a_{1} , ... , a_{3}, 1 , ... , 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}: u8 = 1 , ... , 3;",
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

	{
		auto res = build_ast_test(
			"let b_{1} , ... , b_{7}: u8 = a_{1} , ... , a_{3}, 1 , ... , 4;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("b_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("b_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b_4", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b_5", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("b_6", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b_7", false, "u8", uint8_t, 4);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}: i64 = -3 , ... , -1; let b_{1} , ... , b_{7}: i64 = a_{1} , ... , a_{3}, -4 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}: i64 = -3 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -1);

	{
		auto res = build_ast_test(
			"let b_{1} , ... , b_{7}: i64 = a_{1} , ... , a_{3}, -4 , ... , "
			"-1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("b_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b_2", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("b_3", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("b_4", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_5", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b_6", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("b_7", false, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}: i32 = -3 , ... , -1; let b_{1} , ... , b_{7}: i32 = a_{1} , ... , a_{3}, -4 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}: i32 = -3 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -1);

	{
		auto res = build_ast_test(
			"let b_{1} , ... , b_{7}: i32 = a_{1} , ... , a_{3}, -4 , ... , "
			"-1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("b_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b_2", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("b_3", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("b_4", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_5", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b_6", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("b_7", false, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}: i16 = -3 , ... , -1; let b_{1} , ... , b_{7}: i16 = a_{1} , ... , a_{3}, -4 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}: i16 = -3 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -1);

	{
		auto res = build_ast_test(
			"let b_{1} , ... , b_{7}: i16 = a_{1} , ... , a_{3}, -4 , ... , "
			"-1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("b_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b_2", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("b_3", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("b_4", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_5", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b_6", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("b_7", false, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{3}: i8 = -3 , ... , -1; let b_{1} , ... , b_{7}: i8 = a_{1} , ... , a_{3}, -4 , ... , -1;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};
	CHECK(mem.is_current_scope_global());

	{
		auto res = build_ast_test(
			"let a_{1} , ... , a_{3}: i8 = -3 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -1);

	{
		auto res = build_ast_test(
			"let b_{1} , ... , b_{7}: i8 = a_{1} , ... , a_{3}, -4 , ... , -1;",
			ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(res.has_value());

		auto n = std::move(*res);
		const auto eval = intlib::ast::interpret_node(ctx, n);
		REQUIRE(eval.has_value());
		CHECK(intlib::detail::is_type<void>(*eval));
	}

	CHECK_VALUED_VARIABLE("b_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b_2", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("b_3", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("b_4", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_5", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b_6", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("b_7", false, "i8", int8_t, -1);
}

MAIN_TESTS;
