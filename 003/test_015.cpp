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
TEST_CASE("let a, d_{1} , ... , d_{5}: u64 = 5; let b: u64 = 4; d_{1} , ... , d_{5}, a = b; b = 3; a, d_{1} , ... , d_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, d_{1} , ... , d_{5}: u64 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_5", false, "u64", uint64_t, 5);

	auto declaration_1 = build_ast_test(
		"let b: u64 = 4;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 4);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5}, a = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 4);

	auto assignation_3 =
		build_ast_test("b = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 3);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{5} = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_5", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 3);
}

// clang-format off
TEST_CASE("let a, d_{1} , ... , d_{5}: u32 = 5; let b: u32 = 4; d_{1} , ... , d_{5}, a = b; b = 3; a, d_{1} , ... , d_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, d_{1} , ... , d_{5}: u32 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_5", false, "u32", uint32_t, 5);

	auto declaration_1 = build_ast_test(
		"let b: u32 = 4;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 4);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5}, a = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 4);

	auto assignation_3 =
		build_ast_test("b = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 3);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{5} = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_5", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 3);
}

// clang-format off
TEST_CASE("let a, d_{1} , ... , d_{5}: u16 = 5; let b: u16 = 4; d_{1} , ... , d_{5}, a = b; b = 3; a, d_{1} , ... , d_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, d_{1} , ... , d_{5}: u16 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_5", false, "u16", uint16_t, 5);

	auto declaration_1 = build_ast_test(
		"let b: u16 = 4;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 4);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5}, a = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 4);

	auto assignation_3 =
		build_ast_test("b = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 3);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{5} = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_5", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 3);
}

// clang-format off
TEST_CASE("let a, d_{1} , ... , d_{5}: u8 = 5; let b: u8 = 4; d_{1} , ... , d_{5}, a = b; b = 3; a, d_{1} , ... , d_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, d_{1} , ... , d_{5}: u8 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_5", false, "u8", uint8_t, 5);

	auto declaration_1 = build_ast_test(
		"let b: u8 = 4;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 4);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5}, a = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 4);

	auto assignation_3 =
		build_ast_test("b = 3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 3);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{5} = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_5", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 3);
}

// clang-format off
TEST_CASE("let a, d_{1} , ... , d_{5}: i64 = -5; let b: i64 = -4; d_{1} , ... , d_{5}, a = b; b = -3; a, d_{1} , ... , d_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, d_{1} , ... , d_{5}: i64 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_5", false, "i64", int64_t, -5);

	auto declaration_1 = build_ast_test(
		"let b: i64 = -4;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -4);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5}, a = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_5", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -4);

	auto assignation_3 =
		build_ast_test("b = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_5", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -3);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{5} = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_5", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -3);
}

// clang-format off
TEST_CASE("let a, d_{1} , ... , d_{5}: i32 = -5; let b: i32 = -4; d_{1} , ... , d_{5}, a = b; b = -3; a, d_{1} , ... , d_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, d_{1} , ... , d_{5}: i32 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_5", false, "i32", int32_t, -5);

	auto declaration_1 = build_ast_test(
		"let b: i32 = -4;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -4);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5}, a = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_5", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -4);

	auto assignation_3 =
		build_ast_test("b = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_5", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -3);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{5} = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_5", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -3);
}

// clang-format off
TEST_CASE("let a, d_{1} , ... , d_{5}: i16 = -5; let b: i16 = -4; d_{1} , ... , d_{5}, a = b; b = -3; a, d_{1} , ... , d_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, d_{1} , ... , d_{5}: i16 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_5", false, "i16", int16_t, -5);

	auto declaration_1 = build_ast_test(
		"let b: i16 = -4;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -4);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5}, a = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_5", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -4);

	auto assignation_3 =
		build_ast_test("b = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_5", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -3);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{5} = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_5", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -3);
}

// clang-format off
TEST_CASE("let a, d_{1} , ... , d_{5}: i8 = -5; let b: i8 = -4; d_{1} , ... , d_{5}, a = b; b = -3; a, d_{1} , ... , d_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, d_{1} , ... , d_{5}: i8 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_5", false, "i8", int8_t, -5);

	auto declaration_1 = build_ast_test(
		"let b: i8 = -4;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -4);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5}, a = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_5", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -4);

	auto assignation_3 =
		build_ast_test("b = -3;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_5", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -3);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{5} = b;", ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_5", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -3);
}

// clang-format off
TEST_CASE("let c_{1}, d_{1} , ... , d_{5}, c_{5}: u64 = 5; let b: u64 = 20; c_{1}, d_{1} , ... , d_{5}, c_{5} = b; b = 30; d_{1} , ... , d_{5}, c_{1}, c_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let c_{1}, d_{1} , ... , d_{5}, c_{5}: u64 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_5", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("c_5", false, "u64", uint64_t, 5);

	auto declaration_1 = build_ast_test(
		"let b: u64 = 20;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 20);

	auto assignation_2 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{5}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("d_5", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("c_5", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 20);

	auto assignation_3 =
		build_ast_test("b = 30;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("d_5", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("c_5", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 30);

	auto assignation_4 = build_ast_test(
		"d_{1} , ... , d_{5}, c_{1}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u64", uint64_t, 30);
	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 30);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 30);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 30);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 30);
	CHECK_VALUED_VARIABLE("d_5", false, "u64", uint64_t, 30);
	CHECK_VALUED_VARIABLE("c_5", false, "u64", uint64_t, 30);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 30);
}

// clang-format off
TEST_CASE("let c_{1}, d_{1} , ... , d_{5}, c_{5}: u32 = 5; let b: u32 = 20; c_{1}, d_{1} , ... , d_{5}, c_{5} = b; b = 30; d_{1} , ... , d_{5}, c_{1}, c_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let c_{1}, d_{1} , ... , d_{5}, c_{5}: u32 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_5", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("c_5", false, "u32", uint32_t, 5);

	auto declaration_1 = build_ast_test(
		"let b: u32 = 20;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 20);

	auto assignation_2 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{5}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("d_5", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("c_5", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 20);

	auto assignation_3 =
		build_ast_test("b = 30;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("d_5", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("c_5", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 30);

	auto assignation_4 = build_ast_test(
		"d_{1} , ... , d_{5}, c_{1}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u32", uint32_t, 30);
	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 30);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 30);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 30);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 30);
	CHECK_VALUED_VARIABLE("d_5", false, "u32", uint32_t, 30);
	CHECK_VALUED_VARIABLE("c_5", false, "u32", uint32_t, 30);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 30);
}

// clang-format off
TEST_CASE("let c_{1}, d_{1} , ... , d_{5}, c_{5}: u16 = 5; let b: u16 = 20; c_{1}, d_{1} , ... , d_{5}, c_{5} = b; b = 30; d_{1} , ... , d_{5}, c_{1}, c_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let c_{1}, d_{1} , ... , d_{5}, c_{5}: u16 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_5", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("c_5", false, "u16", uint16_t, 5);

	auto declaration_1 = build_ast_test(
		"let b: u16 = 20;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 20);

	auto assignation_2 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{5}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("d_5", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("c_5", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 20);

	auto assignation_3 =
		build_ast_test("b = 30;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("d_5", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("c_5", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 30);

	auto assignation_4 = build_ast_test(
		"d_{1} , ... , d_{5}, c_{1}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u16", uint16_t, 30);
	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 30);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 30);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 30);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 30);
	CHECK_VALUED_VARIABLE("d_5", false, "u16", uint16_t, 30);
	CHECK_VALUED_VARIABLE("c_5", false, "u16", uint16_t, 30);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 30);
}

// clang-format off
TEST_CASE("let c_{1}, d_{1} , ... , d_{5}, c_{5}: u8 = 5; let b: u8 = 20; c_{1}, d_{1} , ... , d_{5}, c_{5} = b; b = 30; d_{1} , ... , d_{5}, c_{1}, c_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let c_{1}, d_{1} , ... , d_{5}, c_{5}: u8 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_5", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("c_5", false, "u8", uint8_t, 5);

	auto declaration_1 = build_ast_test(
		"let b: u8 = 20;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 20);

	auto assignation_2 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{5}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("d_5", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("c_5", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 20);

	auto assignation_3 =
		build_ast_test("b = 30;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("d_5", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("c_5", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 30);

	auto assignation_4 = build_ast_test(
		"d_{1} , ... , d_{5}, c_{1}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "u8", uint8_t, 30);
	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 30);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 30);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 30);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 30);
	CHECK_VALUED_VARIABLE("d_5", false, "u8", uint8_t, 30);
	CHECK_VALUED_VARIABLE("c_5", false, "u8", uint8_t, 30);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 30);
}

// clang-format off
TEST_CASE("let c_{1}, d_{1} , ... , d_{5}, c_{5}: i64 = -5; let b: i64 = -20; c_{1}, d_{1} , ... , d_{5}, c_{5} = b; b = -30; d_{1} , ... , d_{5}, c_{1}, c_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let c_{1}, d_{1} , ... , d_{5}, c_{5}: i64 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_5", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("c_5", false, "i64", int64_t, -5);

	auto declaration_1 = build_ast_test(
		"let b: i64 = -20;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -20);

	auto assignation_2 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{5}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("d_5", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("c_5", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -20);

	auto assignation_3 =
		build_ast_test("b = -30;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("d_5", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("c_5", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -30);

	auto assignation_4 = build_ast_test(
		"d_{1} , ... , d_{5}, c_{1}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i64", int64_t, -30);
	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -30);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -30);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -30);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -30);
	CHECK_VALUED_VARIABLE("d_5", false, "i64", int64_t, -30);
	CHECK_VALUED_VARIABLE("c_5", false, "i64", int64_t, -30);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -30);
}

// clang-format off
TEST_CASE("let c_{1}, d_{1} , ... , d_{5}, c_{5}: i32 = -5; let b: i32 = -20; c_{1}, d_{1} , ... , d_{5}, c_{5} = b; b = -30; d_{1} , ... , d_{5}, c_{1}, c_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let c_{1}, d_{1} , ... , d_{5}, c_{5}: i32 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_5", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("c_5", false, "i32", int32_t, -5);

	auto declaration_1 = build_ast_test(
		"let b: i32 = -20;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -20);

	auto assignation_2 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{5}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("d_5", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("c_5", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -20);

	auto assignation_3 =
		build_ast_test("b = -30;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("d_5", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("c_5", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -30);

	auto assignation_4 = build_ast_test(
		"d_{1} , ... , d_{5}, c_{1}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i32", int32_t, -30);
	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -30);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -30);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -30);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -30);
	CHECK_VALUED_VARIABLE("d_5", false, "i32", int32_t, -30);
	CHECK_VALUED_VARIABLE("c_5", false, "i32", int32_t, -30);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -30);
}

// clang-format off
TEST_CASE("let c_{1}, d_{1} , ... , d_{5}, c_{5}: i16 = -5; let b: i16 = -20; c_{1}, d_{1} , ... , d_{5}, c_{5} = b; b = -30; d_{1} , ... , d_{5}, c_{1}, c_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let c_{1}, d_{1} , ... , d_{5}, c_{5}: i16 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_5", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("c_5", false, "i16", int16_t, -5);

	auto declaration_1 = build_ast_test(
		"let b: i16 = -20;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -20);

	auto assignation_2 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{5}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("d_5", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("c_5", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -20);

	auto assignation_3 =
		build_ast_test("b = -30;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("d_5", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("c_5", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -30);

	auto assignation_4 = build_ast_test(
		"d_{1} , ... , d_{5}, c_{1}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i16", int16_t, -30);
	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -30);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -30);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -30);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -30);
	CHECK_VALUED_VARIABLE("d_5", false, "i16", int16_t, -30);
	CHECK_VALUED_VARIABLE("c_5", false, "i16", int16_t, -30);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -30);
}

// clang-format off
TEST_CASE("let c_{1}, d_{1} , ... , d_{5}, c_{5}: i8 = -5; let b: i8 = -20; c_{1}, d_{1} , ... , d_{5}, c_{5} = b; b = -30; d_{1} , ... , d_{5}, c_{1}, c_{5} = b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let c_{1}, d_{1} , ... , d_{5}, c_{5}: i8 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_5", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("c_5", false, "i8", int8_t, -5);

	auto declaration_1 = build_ast_test(
		"let b: i8 = -20;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -20);

	auto assignation_2 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{5}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("d_5", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("c_5", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -20);

	auto assignation_3 =
		build_ast_test("b = -30;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("d_5", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("c_5", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -30);

	auto assignation_4 = build_ast_test(
		"d_{1} , ... , d_{5}, c_{1}, c_{5} = b;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("c_1", false, "i8", int8_t, -30);
	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -30);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -30);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -30);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -30);
	CHECK_VALUED_VARIABLE("d_5", false, "i8", int8_t, -30);
	CHECK_VALUED_VARIABLE("c_5", false, "i8", int8_t, -30);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -30);
}

MAIN_TESTS;
