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
TEST_CASE("let a: u64 = 5; let b: u64 = 4; a = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: u64 = 5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 5);
	}

	{
		auto declaration = build_ast_test(
			"let b: u64 = 4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 4);
	}

	{
		auto assignation =
			build_ast_test("a = b;", ale::parser::rule_e::Parse_Assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 4);
		CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 4);
	}
}

// clang-format off
TEST_CASE("let a: u64 = 5; let d_{1}: u64 = 4; a = d_{1};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: u64 = 5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 5);
	}

	{
		auto declaration = build_ast_test(
			"let d_{1}: u64 = 4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 4);
	}

	{
		auto assignation = build_ast_test(
			"a = d_{1};", ale::parser::rule_e::Parse_Assignation
		);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 4);
		CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 4);
	}
}

// clang-format off
TEST_CASE("let a: u32 = 5; let b: u32 = 4; a = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: u32 = 5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 5);
	}

	{
		auto declaration = build_ast_test(
			"let b: u32 = 4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 4);
	}

	{
		auto assignation =
			build_ast_test("a = b;", ale::parser::rule_e::Parse_Assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 4);
		CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 4);
	}
}

// clang-format off
TEST_CASE("let a: u32 = 5; let d_{1}: u32 = 4; a = d_{1};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: u32 = 5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 5);
	}

	{
		auto declaration = build_ast_test(
			"let d_{1}: u32 = 4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 4);
	}

	{
		auto assignation = build_ast_test(
			"a = d_{1};", ale::parser::rule_e::Parse_Assignation
		);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 4);
		CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 4);
	}
}

// clang-format off
TEST_CASE("let a: u16 = 5; let b: u16 = 4; a = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: u16 = 5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 5);
	}

	{
		auto declaration = build_ast_test(
			"let b: u16 = 4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 4);
	}

	{
		auto assignation =
			build_ast_test("a = b;", ale::parser::rule_e::Parse_Assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 4);
		CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 4);
	}
}

// clang-format off
TEST_CASE("let a: u16 = 5; let d_{1}: u16 = 4; a = d_{1};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: u16 = 5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 5);
	}

	{
		auto declaration = build_ast_test(
			"let d_{1}: u16 = 4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 4);
	}

	{
		auto assignation = build_ast_test(
			"a = d_{1};", ale::parser::rule_e::Parse_Assignation
		);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 4);
		CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 4);
	}
}

// clang-format off
TEST_CASE("let a: u8 = 5; let b: u8 = 4; a = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: u8 = 5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 5);
	}

	{
		auto declaration = build_ast_test(
			"let b: u8 = 4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 4);
	}

	{
		auto assignation =
			build_ast_test("a = b;", ale::parser::rule_e::Parse_Assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 4);
		CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 4);
	}
}

// clang-format off
TEST_CASE("let a: u8 = 5; let d_{1}: u8 = 4; a = d_{1};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: u8 = 5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 5);
	}

	{
		auto declaration = build_ast_test(
			"let d_{1}: u8 = 4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 4);
	}

	{
		auto assignation = build_ast_test(
			"a = d_{1};", ale::parser::rule_e::Parse_Assignation
		);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 4);
		CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 4);
	}
}

// clang-format off
TEST_CASE("let a: i64 = -5; let b: i64 = -4; a = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: i64 = -5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -5);
	}

	{
		auto declaration = build_ast_test(
			"let b: i64 = -4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -4);
	}

	{
		auto assignation =
			build_ast_test("a = b;", ale::parser::rule_e::Parse_Assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -4);
		CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -4);
	}
}

// clang-format off
TEST_CASE("let a: i64 = -5; let d_{1}: i64 = -4; a = d_{1};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: i64 = -5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -5);
	}

	{
		auto declaration = build_ast_test(
			"let d_{1}: i64 = -4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -4);
	}

	{
		auto assignation = build_ast_test(
			"a = d_{1};", ale::parser::rule_e::Parse_Assignation
		);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -4);
		CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -4);
	}
}

// clang-format off
TEST_CASE("let a: i32 = -5; let b: i32 = -4; a = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: i32 = -5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -5);
	}

	{
		auto declaration = build_ast_test(
			"let b: i32 = -4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -4);
	}

	{
		auto assignation =
			build_ast_test("a = b;", ale::parser::rule_e::Parse_Assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -4);
		CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -4);
	}
}

// clang-format off
TEST_CASE("let a: i32 = -5; let d_{1}: i32 = -4; a = d_{1};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: i32 = -5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -5);
	}

	{
		auto declaration = build_ast_test(
			"let d_{1}: i32 = -4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -4);
	}

	{
		auto assignation = build_ast_test(
			"a = d_{1};", ale::parser::rule_e::Parse_Assignation
		);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -4);
		CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -4);
	}
}

// clang-format off
TEST_CASE("let a: i16 = -5; let b: i16 = -4; a = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: i16 = -5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -5);
	}

	{
		auto declaration = build_ast_test(
			"let b: i16 = -4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -4);
	}

	{
		auto assignation =
			build_ast_test("a = b;", ale::parser::rule_e::Parse_Assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -4);
		CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -4);
	}
}

// clang-format off
TEST_CASE("let a: i16 = -5; let d_{1}: i16 = -4; a = d_{1};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: i16 = -5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -5);
	}

	{
		auto declaration = build_ast_test(
			"let d_{1}: i16 = -4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -4);
	}

	{
		auto assignation = build_ast_test(
			"a = d_{1};", ale::parser::rule_e::Parse_Assignation
		);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -4);
		CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -4);
	}
}

// clang-format off
TEST_CASE("let a: i8 = -5; let b: i8 = -4; a = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: i8 = -5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -5);
	}

	{
		auto declaration = build_ast_test(
			"let b: i8 = -4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -4);
	}

	{
		auto assignation =
			build_ast_test("a = b;", ale::parser::rule_e::Parse_Assignation);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -4);
		CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -4);
	}
}

// clang-format off
TEST_CASE("let a: i8 = -5; let d_{1}: i8 = -4; a = d_{1};")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	{
		auto declaration = build_ast_test(
			"let a: i8 = -5;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -5);
	}

	{
		auto declaration = build_ast_test(
			"let d_{1}: i8 = -4;", ale::parser::rule_e::Parse_Declaration
		);
		REQUIRE(declaration.has_value());
		auto decl_node = std::move(*declaration);

		const auto eval_decl = intlib::ast::interpret_node(ctx, decl_node);
		CHECK(eval_decl.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_decl));

		CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -4);
	}

	{
		auto assignation = build_ast_test(
			"a = d_{1};", ale::parser::rule_e::Parse_Assignation
		);
		REQUIRE(assignation.has_value());
		auto assignation_node = std::move(*assignation);

		const auto eval_ass =
			intlib::ast::interpret_node(ctx, assignation_node);
		REQUIRE(eval_ass.has_value());
		CHECK(intlib::detail::holds_cpp_type<void>(*eval_ass));

		CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -4);
		CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -4);
	}
}

MAIN_TESTS;
