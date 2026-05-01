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
TEST_CASE("let a_{1}: u64 = 5; a_{1} = 4; a_1 = 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}: u64 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);

	auto assignation_1 =
		build_ast_test("a_{1} = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 4);

	auto assignation_2 =
		build_ast_test("a_1 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 3);
}

// clang-format off
TEST_CASE("let a_{1}: u32 = 5; a_{1} = 4; a_1 = 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}: u32 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 5);

	auto assignation_1 =
		build_ast_test("a_{1} = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 4);

	auto assignation_2 =
		build_ast_test("a_1 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 3);
}

// clang-format off
TEST_CASE("let a_{1}: u16 = 5; a_{1} = 4; a_1 = 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}: u16 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 5);

	auto assignation_1 =
		build_ast_test("a_{1} = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 4);

	auto assignation_2 =
		build_ast_test("a_1 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 3);
}

// clang-format off
TEST_CASE("let a_{1}: u8 = 5; a_{1} = 4; a_1 = 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}: u8 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 5);

	auto assignation_1 =
		build_ast_test("a_{1} = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 4);

	auto assignation_2 =
		build_ast_test("a_1 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 3);
}

// clang-format off
TEST_CASE("let a_{1}: i64 = -5; a_{1} = -4; a_1 = -3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}: i64 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -5);

	auto assignation_1 =
		build_ast_test("a_{1} = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -4);

	auto assignation_2 =
		build_ast_test("a_1 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
}

// clang-format off
TEST_CASE("let a_{1}: i32 = -5; a_{1} = -4; a_1 = -3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}: i32 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -5);

	auto assignation_1 =
		build_ast_test("a_{1} = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -4);

	auto assignation_2 =
		build_ast_test("a_1 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
}

// clang-format off
TEST_CASE("let a_{1}: i16 = -5; a_{1} = -4; a_1 = -3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}: i16 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -5);

	auto assignation_1 =
		build_ast_test("a_{1} = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -4);

	auto assignation_2 =
		build_ast_test("a_1 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
}

// clang-format off
TEST_CASE("let a_{1}: i8 = -5; a_{1} = -4; a_1 = -3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}: i8 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -5);

	auto assignation_1 =
		build_ast_test("a_{1} = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -4);

	auto assignation_2 =
		build_ast_test("a_1 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
}

// clang-format off
TEST_CASE("let a_{1}_{10}: u64 = 5; a_{1}_{10} = 4; a_1_10 = 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}: u64 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u64", uint64_t, 5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = 4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u64", uint64_t, 4);

	auto assignation_2 =
		build_ast_test("a_1_10 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u64", uint64_t, 3);
}

// clang-format off
TEST_CASE("let a_{1}_{10}: u32 = 5; a_{1}_{10} = 4; a_1_10 = 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}: u32 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u32", uint32_t, 5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = 4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u32", uint32_t, 4);

	auto assignation_2 =
		build_ast_test("a_1_10 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u32", uint32_t, 3);
}

// clang-format off
TEST_CASE("let a_{1}_{10}: u16 = 5; a_{1}_{10} = 4; a_1_10 = 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}: u16 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u16", uint16_t, 5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = 4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u16", uint16_t, 4);

	auto assignation_2 =
		build_ast_test("a_1_10 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u16", uint16_t, 3);
}

// clang-format off
TEST_CASE("let a_{1}_{10}: u8 = 5; a_{1}_{10} = 4; a_1_10 = 3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}: u8 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u8", uint8_t, 5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = 4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u8", uint8_t, 4);

	auto assignation_2 =
		build_ast_test("a_1_10 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u8", uint8_t, 3);
}

// clang-format off
TEST_CASE("let a_{1}_{10}: i64 = -5; a_{1}_{10} = -4; a_1_10 = -3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}: i64 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i64", int64_t, -5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = -4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i64", int64_t, -4);

	auto assignation_2 =
		build_ast_test("a_1_10 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i64", int64_t, -3);
}

// clang-format off
TEST_CASE("let a_{1}_{10}: i32 = -5; a_{1}_{10} = -4; a_1_10 = -3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}: i32 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i32", int32_t, -5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = -4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i32", int32_t, -4);

	auto assignation_2 =
		build_ast_test("a_1_10 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i32", int32_t, -3);
}

// clang-format off
TEST_CASE("let a_{1}_{10}: i16 = -5; a_{1}_{10} = -4; a_1_10 = -3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}: i16 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i16", int16_t, -5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = -4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i16", int16_t, -4);

	auto assignation_2 =
		build_ast_test("a_1_10 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i16", int16_t, -3);
}

// clang-format off
TEST_CASE("let a_{1}_{10}: i8 = -5; a_{1}_{10} = -4; a_1_10 = -3;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}: i8 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i8", int8_t, -5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = -4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i8", int8_t, -4);

	auto assignation_2 =
		build_ast_test("a_1_10 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i8", int8_t, -3);
}

// clang-format off
TEST_CASE("let a_{1}, b_{9}: u64 = 5; a_{1} = 4; a_1 = 3; b_{9} = 2; b_9 = 50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}, b_{9}: u64 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_9", false, "u64", uint64_t, 5);

	auto assignation_1 =
		build_ast_test("a_{1} = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_9", false, "u64", uint64_t, 5);

	auto assignation_2 =
		build_ast_test("a_1 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u64", uint64_t, 5);

	auto assignation_3 =
		build_ast_test("b_{9} = 2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u64", uint64_t, 2);

	auto assignation_4 =
		build_ast_test("b_9 = 50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u64", uint64_t, 50);
}

// clang-format off
TEST_CASE("let a_{1}, b_{9}: u32 = 5; a_{1} = 4; a_1 = 3; b_{9} = 2; b_9 = 50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}, b_{9}: u32 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_9", false, "u32", uint32_t, 5);

	auto assignation_1 =
		build_ast_test("a_{1} = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_9", false, "u32", uint32_t, 5);

	auto assignation_2 =
		build_ast_test("a_1 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u32", uint32_t, 5);

	auto assignation_3 =
		build_ast_test("b_{9} = 2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u32", uint32_t, 2);

	auto assignation_4 =
		build_ast_test("b_9 = 50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u32", uint32_t, 50);
}

// clang-format off
TEST_CASE("let a_{1}, b_{9}: u16 = 5; a_{1} = 4; a_1 = 3; b_{9} = 2; b_9 = 50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}, b_{9}: u16 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_9", false, "u16", uint16_t, 5);

	auto assignation_1 =
		build_ast_test("a_{1} = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_9", false, "u16", uint16_t, 5);

	auto assignation_2 =
		build_ast_test("a_1 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u16", uint16_t, 5);

	auto assignation_3 =
		build_ast_test("b_{9} = 2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u16", uint16_t, 2);

	auto assignation_4 =
		build_ast_test("b_9 = 50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u16", uint16_t, 50);
}

// clang-format off
TEST_CASE("let a_{1}, b_{9}: u8 = 5; a_{1} = 4; a_1 = 3; b_{9} = 2; b_9 = 50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}, b_{9}: u8 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_9", false, "u8", uint8_t, 5);

	auto assignation_1 =
		build_ast_test("a_{1} = 4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_9", false, "u8", uint8_t, 5);

	auto assignation_2 =
		build_ast_test("a_1 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u8", uint8_t, 5);

	auto assignation_3 =
		build_ast_test("b_{9} = 2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u8", uint8_t, 2);

	auto assignation_4 =
		build_ast_test("b_9 = 50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u8", uint8_t, 50);
}

// clang-format off
TEST_CASE("let a_{1}, b_{9}: i64 = -5; a_{1} = -4; a_1 = -3; b_{9} = -2; b_9 = -50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}, b_{9}: i64 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_9", false, "i64", int64_t, -5);

	auto assignation_1 =
		build_ast_test("a_{1} = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_9", false, "i64", int64_t, -5);

	auto assignation_2 =
		build_ast_test("a_1 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i64", int64_t, -5);

	auto assignation_3 =
		build_ast_test("b_{9} = -2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i64", int64_t, -2);

	auto assignation_4 =
		build_ast_test("b_9 = -50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i64", int64_t, -50);
}

// clang-format off
TEST_CASE("let a_{1}, b_{9}: i32 = -5; a_{1} = -4; a_1 = -3; b_{9} = -2; b_9 = -50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}, b_{9}: i32 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_9", false, "i32", int32_t, -5);

	auto assignation_1 =
		build_ast_test("a_{1} = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_9", false, "i32", int32_t, -5);

	auto assignation_2 =
		build_ast_test("a_1 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i32", int32_t, -5);

	auto assignation_3 =
		build_ast_test("b_{9} = -2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i32", int32_t, -2);

	auto assignation_4 =
		build_ast_test("b_9 = -50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i32", int32_t, -50);
}

// clang-format off
TEST_CASE("let a_{1}, b_{9}: i16 = -5; a_{1} = -4; a_1 = -3; b_{9} = -2; b_9 = -50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}, b_{9}: i16 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_9", false, "i16", int16_t, -5);

	auto assignation_1 =
		build_ast_test("a_{1} = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_9", false, "i16", int16_t, -5);

	auto assignation_2 =
		build_ast_test("a_1 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i16", int16_t, -5);

	auto assignation_3 =
		build_ast_test("b_{9} = -2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i16", int16_t, -2);

	auto assignation_4 =
		build_ast_test("b_9 = -50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i16", int16_t, -50);
}

// clang-format off
TEST_CASE("let a_{1}, b_{9}: i8 = -5; a_{1} = -4; a_1 = -3; b_{9} = -2; b_9 = -50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}, b_{9}: i8 = -5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_9", false, "i8", int8_t, -5);

	auto assignation_1 =
		build_ast_test("a_{1} = -4;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_9", false, "i8", int8_t, -5);

	auto assignation_2 =
		build_ast_test("a_1 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i8", int8_t, -5);

	auto assignation_3 =
		build_ast_test("b_{9} = -2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i8", int8_t, -2);

	auto assignation_4 =
		build_ast_test("b_9 = -50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i8", int8_t, -50);
}

// clang-format off
TEST_CASE("let a_{1}_{10}, b_{9}: u64 = 5; a_{1}_{10} = 4; a_1_10 = 3; b_{9} = 2; b_9 = 50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}, b_{9}: u64 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_9", false, "u64", uint64_t, 5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = 4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_9", false, "u64", uint64_t, 5);

	auto assignation_2 =
		build_ast_test("a_1_10 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u64", uint64_t, 5);

	auto assignation_3 =
		build_ast_test("b_{9} = 2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u64", uint64_t, 2);

	auto assignation_4 =
		build_ast_test("b_9 = 50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u64", uint64_t, 50);
}

// clang-format off
TEST_CASE("let a_{1}_{10}, b_{9}: u32 = 5; a_{1}_{10} = 4; a_1_10 = 3; b_{9} = 2; b_9 = 50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}, b_{9}: u32 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_9", false, "u32", uint32_t, 5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = 4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_9", false, "u32", uint32_t, 5);

	auto assignation_2 =
		build_ast_test("a_1_10 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u32", uint32_t, 5);

	auto assignation_3 =
		build_ast_test("b_{9} = 2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u32", uint32_t, 2);

	auto assignation_4 =
		build_ast_test("b_9 = 50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u32", uint32_t, 50);
}

// clang-format off
TEST_CASE("let a_{1}_{10}, b_{9}: u16 = 5; a_{1}_{10} = 4; a_1_10 = 3; b_{9} = 2; b_9 = 50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}, b_{9}: u16 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_9", false, "u16", uint16_t, 5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = 4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_9", false, "u16", uint16_t, 5);

	auto assignation_2 =
		build_ast_test("a_1_10 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u16", uint16_t, 5);

	auto assignation_3 =
		build_ast_test("b_{9} = 2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u16", uint16_t, 2);

	auto assignation_4 =
		build_ast_test("b_9 = 50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u16", uint16_t, 50);
}

// clang-format off
TEST_CASE("let a_{1}_{10}, b_{9}: u8 = 5; a_{1}_{10} = 4; a_1_10 = 3; b_{9} = 2; b_9 = 50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}, b_{9}: u8 = 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_9", false, "u8", uint8_t, 5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = 4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_9", false, "u8", uint8_t, 5);

	auto assignation_2 =
		build_ast_test("a_1_10 = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u8", uint8_t, 5);

	auto assignation_3 =
		build_ast_test("b_{9} = 2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u8", uint8_t, 2);

	auto assignation_4 =
		build_ast_test("b_9 = 50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b_9", false, "u8", uint8_t, 50);
}

// clang-format off
TEST_CASE("let a_{1}_{10}, b_{9}: i64 = -5; a_{1}_{10} = -4; a_1_10 = -3; b_{9} = -2; b_9 = -50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}, b_{9}: i64 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_9", false, "i64", int64_t, -5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = -4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_9", false, "i64", int64_t, -5);

	auto assignation_2 =
		build_ast_test("a_1_10 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i64", int64_t, -5);

	auto assignation_3 =
		build_ast_test("b_{9} = -2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i64", int64_t, -2);

	auto assignation_4 =
		build_ast_test("b_9 = -50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i64", int64_t, -50);
}

// clang-format off
TEST_CASE("let a_{1}_{10}, b_{9}: i32 = -5; a_{1}_{10} = -4; a_1_10 = -3; b_{9} = -2; b_9 = -50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}, b_{9}: i32 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_9", false, "i32", int32_t, -5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = -4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_9", false, "i32", int32_t, -5);

	auto assignation_2 =
		build_ast_test("a_1_10 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i32", int32_t, -5);

	auto assignation_3 =
		build_ast_test("b_{9} = -2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i32", int32_t, -2);

	auto assignation_4 =
		build_ast_test("b_9 = -50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i32", int32_t, -50);
}

// clang-format off
TEST_CASE("let a_{1}_{10}, b_{9}: i16 = -5; a_{1}_{10} = -4; a_1_10 = -3; b_{9} = -2; b_9 = -50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}, b_{9}: i16 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_9", false, "i16", int16_t, -5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = -4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_9", false, "i16", int16_t, -5);

	auto assignation_2 =
		build_ast_test("a_1_10 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i16", int16_t, -5);

	auto assignation_3 =
		build_ast_test("b_{9} = -2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i16", int16_t, -2);

	auto assignation_4 =
		build_ast_test("b_9 = -50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i16", int16_t, -50);
}

// clang-format off
TEST_CASE("let a_{1}_{10}, b_{9}: i8 = -5; a_{1}_{10} = -4; a_1_10 = -3; b_{9} = -2; b_9 = -50;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1}_{10}, b_{9}: i8 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_9", false, "i8", int8_t, -5);

	auto assignation_1 = build_ast_test(
		"a_{1}_{10} = -4;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_9", false, "i8", int8_t, -5);

	auto assignation_2 =
		build_ast_test("a_1_10 = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i8", int8_t, -5);

	auto assignation_3 =
		build_ast_test("b_{9} = -2;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i8", int8_t, -2);

	auto assignation_4 =
		build_ast_test("b_9 = -50;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a_1_10", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b_9", false, "i8", int8_t, -50);
}

MAIN_TESTS;
