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
TEST_CASE("let a, b: u64 = 5; a, b = 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: u64 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 5);

	auto assignation_1 =
		build_ast_test("a, b = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 4);
}

// clang-format off
TEST_CASE("let a, b: u32 = 5; a, b = 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: u32 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 5);

	auto assignation_1 =
		build_ast_test("a, b = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 4);
}

// clang-format off
TEST_CASE("let a, b: u16 = 5; a, b = 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: u16 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 5);

	auto assignation_1 =
		build_ast_test("a, b = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 4);
}

// clang-format off
TEST_CASE("let a, b: u8 = 5; a, b = 4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: u8 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 5);

	auto assignation_1 =
		build_ast_test("a, b = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 4);
}

// clang-format off
TEST_CASE("let a, b: i64 = -5; a, b = -4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: i64 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -5);

	auto assignation_1 =
		build_ast_test("a, b = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -4);
}

// clang-format off
TEST_CASE("let a, b: i32 = -5; a, b = -4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: i32 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -5);

	auto assignation_1 =
		build_ast_test("a, b = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -4);
}

// clang-format off
TEST_CASE("let a, b: i16 = -5; a, b = -4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: i16 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -5);

	auto assignation_1 =
		build_ast_test("a, b = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -4);
}

// clang-format off
TEST_CASE("let a, b: i8 = -5; a, b = -4;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: i8 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -5);

	auto assignation_1 =
		build_ast_test("a, b = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -4);
}

// clang-format off
TEST_CASE("let a, b, c: u64 = 5; a, b = 4; a, c = 3; c, b = 2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b, c: u64 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("c", false, "u64", uint64_t, 5);

	auto assignation_1 =
		build_ast_test("a, b = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("c", false, "u64", uint64_t, 5);

	auto assignation_2 =
		build_ast_test("a, c = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("c", false, "u64", uint64_t, 3);

	auto assignation_3 =
		build_ast_test("c, b = 2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("c", false, "u64", uint64_t, 2);
}

// clang-format off
TEST_CASE("let a, b, c: u32 = 5; a, b = 4; a, c = 3; c, b = 2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b, c: u32 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("c", false, "u32", uint32_t, 5);

	auto assignation_1 =
		build_ast_test("a, b = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("c", false, "u32", uint32_t, 5);

	auto assignation_2 =
		build_ast_test("a, c = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("c", false, "u32", uint32_t, 3);

	auto assignation_3 =
		build_ast_test("c, b = 2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("c", false, "u32", uint32_t, 2);
}

// clang-format off
TEST_CASE("let a, b, c: u16 = 5; a, b = 4; a, c = 3; c, b = 2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b, c: u16 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("c", false, "u16", uint16_t, 5);

	auto assignation_1 =
		build_ast_test("a, b = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("c", false, "u16", uint16_t, 5);

	auto assignation_2 =
		build_ast_test("a, c = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("c", false, "u16", uint16_t, 3);

	auto assignation_3 =
		build_ast_test("c, b = 2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("c", false, "u16", uint16_t, 2);
}

// clang-format off
TEST_CASE("let a, b, c: u8 = 5; a, b = 4; a, c = 3; c, b = 2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b, c: u8 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("c", false, "u8", uint8_t, 5);

	auto assignation_1 =
		build_ast_test("a, b = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("c", false, "u8", uint8_t, 5);

	auto assignation_2 =
		build_ast_test("a, c = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("c", false, "u8", uint8_t, 3);

	auto assignation_3 =
		build_ast_test("c, b = 2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("c", false, "u8", uint8_t, 2);
}

// clang-format off
TEST_CASE("let a, b, c: i64 = -5; a, b = -4; a, c = -3; c, b = -2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b, c: i64 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("c", false, "i64", int64_t, -5);

	auto assignation_1 =
		build_ast_test("a, b = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("c", false, "i64", int64_t, -5);

	auto assignation_2 =
		build_ast_test("a, c = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("c", false, "i64", int64_t, -3);

	auto assignation_3 =
		build_ast_test("c, b = -2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("c", false, "i64", int64_t, -2);
}

// clang-format off
TEST_CASE("let a, b, c: i32 = -5; a, b = -4; a, c = -3; c, b = -2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b, c: i32 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("c", false, "i32", int32_t, -5);

	auto assignation_1 =
		build_ast_test("a, b = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("c", false, "i32", int32_t, -5);

	auto assignation_2 =
		build_ast_test("a, c = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("c", false, "i32", int32_t, -3);

	auto assignation_3 =
		build_ast_test("c, b = -2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("c", false, "i32", int32_t, -2);
}

// clang-format off
TEST_CASE("let a, b, c: i16 = -5; a, b = -4; a, c = -3; c, b = -2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b, c: i16 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("c", false, "i16", int16_t, -5);

	auto assignation_1 =
		build_ast_test("a, b = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("c", false, "i16", int16_t, -5);

	auto assignation_2 =
		build_ast_test("a, c = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("c", false, "i16", int16_t, -3);

	auto assignation_3 =
		build_ast_test("c, b = -2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("c", false, "i16", int16_t, -2);
}

// clang-format off
TEST_CASE("let a, b, c: i8 = -5; a, b = -4; a, c = -3; c, b = -2;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b, c: i8 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("c", false, "i8", int8_t, -5);

	auto assignation_1 =
		build_ast_test("a, b = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("c", false, "i8", int8_t, -5);

	auto assignation_2 =
		build_ast_test("a, c = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("c", false, "i8", int8_t, -3);

	auto assignation_3 =
		build_ast_test("c, b = -2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("c", false, "i8", int8_t, -2);
}

MAIN_TESTS;
