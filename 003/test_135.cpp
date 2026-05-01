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
TEST_CASE("declare d_{1} , ... , d_{4}, a, b: u64; a = 5; b = 6; d_{1} , ... , d_{4}, b = 10, a, 11, 12, 13; a, d_{1} , ... , d_{4} = 20, 21, b, 22, 23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, a, b: u64;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("a", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u64", uint64_t);

	auto assignation_1 =
		build_ast_test("a = 5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u64", uint64_t);
	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 5);
	CHECK_VALUELESS_VARIABLE("b", false, "u64", uint64_t);

	auto assignation_2 =
		build_ast_test("b = 6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u64", uint64_t);
	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 6);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, b = 10, a, 11, 12, 13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 13);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{4} = 20, 21, b, 22, 23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 21);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 22);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 23);
	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, a, b: u32; a = 5; b = 6; d_{1} , ... , d_{4}, b = 10, a, 11, 12, 13; a, d_{1} , ... , d_{4} = 20, 21, b, 22, 23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, a, b: u32;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("a", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u32", uint32_t);

	auto assignation_1 =
		build_ast_test("a = 5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u32", uint32_t);
	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 5);
	CHECK_VALUELESS_VARIABLE("b", false, "u32", uint32_t);

	auto assignation_2 =
		build_ast_test("b = 6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u32", uint32_t);
	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 6);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, b = 10, a, 11, 12, 13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 11);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 13);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{4} = 20, 21, b, 22, 23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 21);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 13);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 22);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 23);
	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, a, b: u16; a = 5; b = 6; d_{1} , ... , d_{4}, b = 10, a, 11, 12, 13; a, d_{1} , ... , d_{4} = 20, 21, b, 22, 23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, a, b: u16;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("a", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u16", uint16_t);

	auto assignation_1 =
		build_ast_test("a = 5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u16", uint16_t);
	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 5);
	CHECK_VALUELESS_VARIABLE("b", false, "u16", uint16_t);

	auto assignation_2 =
		build_ast_test("b = 6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u16", uint16_t);
	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 6);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, b = 10, a, 11, 12, 13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 11);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 13);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{4} = 20, 21, b, 22, 23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 21);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 13);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 22);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 23);
	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, a, b: u8; a = 5; b = 6; d_{1} , ... , d_{4}, b = 10, a, 11, 12, 13; a, d_{1} , ... , d_{4} = 20, 21, b, 22, 23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, a, b: u8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("a", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("b", false, "u8", uint8_t);

	auto assignation_1 =
		build_ast_test("a = 5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u8", uint8_t);
	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 5);
	CHECK_VALUELESS_VARIABLE("b", false, "u8", uint8_t);

	auto assignation_2 =
		build_ast_test("b = 6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u8", uint8_t);
	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 6);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, b = 10, a, 11, 12, 13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 11);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 13);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{4} = 20, 21, b, 22, 23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 21);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 13);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 22);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 23);
	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, a, b: i64; a = -5; b = -6; d_{1} , ... , d_{4}, b = -10, a, -11, -12, -13; a, d_{1} , ... , d_{4} = -20, -21, b, -22, -23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, a, b: i64;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("a", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i64", int64_t);

	auto assignation_1 =
		build_ast_test("a = -5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i64", int64_t);
	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -5);
	CHECK_VALUELESS_VARIABLE("b", false, "i64", int64_t);

	auto assignation_2 =
		build_ast_test("b = -6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i64", int64_t);
	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -6);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, b = -10, a, -11, -12, -13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -11);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -13);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{4} = -20, -21, b, -22, -23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -21);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -13);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -22);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -23);
	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, a, b: i32; a = -5; b = -6; d_{1} , ... , d_{4}, b = -10, a, -11, -12, -13; a, d_{1} , ... , d_{4} = -20, -21, b, -22, -23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, a, b: i32;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("a", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i32", int32_t);

	auto assignation_1 =
		build_ast_test("a = -5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i32", int32_t);
	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -5);
	CHECK_VALUELESS_VARIABLE("b", false, "i32", int32_t);

	auto assignation_2 =
		build_ast_test("b = -6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i32", int32_t);
	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -6);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, b = -10, a, -11, -12, -13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -11);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -13);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{4} = -20, -21, b, -22, -23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -21);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -13);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -22);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -23);
	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, a, b: i16; a = -5; b = -6; d_{1} , ... , d_{4}, b = -10, a, -11, -12, -13; a, d_{1} , ... , d_{4} = -20, -21, b, -22, -23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, a, b: i16;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("a", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i16", int16_t);

	auto assignation_1 =
		build_ast_test("a = -5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i16", int16_t);
	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -5);
	CHECK_VALUELESS_VARIABLE("b", false, "i16", int16_t);

	auto assignation_2 =
		build_ast_test("b = -6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i16", int16_t);
	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -6);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, b = -10, a, -11, -12, -13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -11);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -13);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{4} = -20, -21, b, -22, -23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -21);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -13);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -22);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -23);
	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, a, b: i8; a = -5; b = -6; d_{1} , ... , d_{4}, b = -10, a, -11, -12, -13; a, d_{1} , ... , d_{4} = -20, -21, b, -22, -23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, a, b: i8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("a", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("b", false, "i8", int8_t);

	auto assignation_1 =
		build_ast_test("a = -5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i8", int8_t);
	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -5);
	CHECK_VALUELESS_VARIABLE("b", false, "i8", int8_t);

	auto assignation_2 =
		build_ast_test("b = -6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i8", int8_t);
	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -6);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, b = -10, a, -11, -12, -13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -11);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -13);

	auto assignation_4 = build_ast_test(
		"a, d_{1} , ... , d_{4} = -20, -21, b, -22, -23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -21);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -13);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -22);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -23);
	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, c_{1}, k_{3}: u64; k_{3} = 5; c_{1} = 6; d_{1} , ... , d_{4}, k_{3} = 10, c_1, 11, 12, 13; c_{1}, d_{1} , ... , d_{4} = 20, 21, k_3, 22, 23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, c_{1}, k_{3}: u64;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("k_3", false, "u64", uint64_t);

	auto assignation_1 =
		build_ast_test("k_{3} = 5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "u64", uint64_t);
	CHECK_VALUED_VARIABLE("k_3", false, "u64", uint64_t, 5);

	auto assignation_2 =
		build_ast_test("c_{1} = 6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u64", uint64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u64", uint64_t);
	CHECK_VALUED_VARIABLE("c_1", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("k_3", false, "u64", uint64_t, 5);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, k_{3} = 10, c_1, 11, 12, 13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("c_1", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("k_3", false, "u64", uint64_t, 13);

	auto assignation_4 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{4} = 20, 21, k_3, 22, 23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 21);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 22);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 23);
	CHECK_VALUED_VARIABLE("c_1", false, "u64", uint64_t, 20);
	CHECK_VALUED_VARIABLE("k_3", false, "u64", uint64_t, 13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, c_{1}, k_{3}: u32; k_{3} = 5; c_{1} = 6; d_{1} , ... , d_{4}, k_{3} = 10, c_1, 11, 12, 13; c_{1}, d_{1} , ... , d_{4} = 20, 21, k_3, 22, 23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, c_{1}, k_{3}: u32;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("k_3", false, "u32", uint32_t);

	auto assignation_1 =
		build_ast_test("k_{3} = 5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "u32", uint32_t);
	CHECK_VALUED_VARIABLE("k_3", false, "u32", uint32_t, 5);

	auto assignation_2 =
		build_ast_test("c_{1} = 6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u32", uint32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u32", uint32_t);
	CHECK_VALUED_VARIABLE("c_1", false, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("k_3", false, "u32", uint32_t, 5);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, k_{3} = 10, c_1, 11, 12, 13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 11);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("c_1", false, "u32", uint32_t, 6);
	CHECK_VALUED_VARIABLE("k_3", false, "u32", uint32_t, 13);

	auto assignation_4 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{4} = 20, 21, k_3, 22, 23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 21);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 13);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 22);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 23);
	CHECK_VALUED_VARIABLE("c_1", false, "u32", uint32_t, 20);
	CHECK_VALUED_VARIABLE("k_3", false, "u32", uint32_t, 13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, c_{1}, k_{3}: u16; k_{3} = 5; c_{1} = 6; d_{1} , ... , d_{4}, k_{3} = 10, c_1, 11, 12, 13; c_{1}, d_{1} , ... , d_{4} = 20, 21, k_3, 22, 23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, c_{1}, k_{3}: u16;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("k_3", false, "u16", uint16_t);

	auto assignation_1 =
		build_ast_test("k_{3} = 5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "u16", uint16_t);
	CHECK_VALUED_VARIABLE("k_3", false, "u16", uint16_t, 5);

	auto assignation_2 =
		build_ast_test("c_{1} = 6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u16", uint16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u16", uint16_t);
	CHECK_VALUED_VARIABLE("c_1", false, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("k_3", false, "u16", uint16_t, 5);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, k_{3} = 10, c_1, 11, 12, 13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 11);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("c_1", false, "u16", uint16_t, 6);
	CHECK_VALUED_VARIABLE("k_3", false, "u16", uint16_t, 13);

	auto assignation_4 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{4} = 20, 21, k_3, 22, 23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 21);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 13);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 22);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 23);
	CHECK_VALUED_VARIABLE("c_1", false, "u16", uint16_t, 20);
	CHECK_VALUED_VARIABLE("k_3", false, "u16", uint16_t, 13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, c_{1}, k_{3}: u8; k_{3} = 5; c_{1} = 6; d_{1} , ... , d_{4}, k_{3} = 10, c_1, 11, 12, 13; c_{1}, d_{1} , ... , d_{4} = 20, 21, k_3, 22, 23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, c_{1}, k_{3}: u8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("k_3", false, "u8", uint8_t);

	auto assignation_1 =
		build_ast_test("k_{3} = 5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "u8", uint8_t);
	CHECK_VALUED_VARIABLE("k_3", false, "u8", uint8_t, 5);

	auto assignation_2 =
		build_ast_test("c_{1} = 6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "u8", uint8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "u8", uint8_t);
	CHECK_VALUED_VARIABLE("c_1", false, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("k_3", false, "u8", uint8_t, 5);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, k_{3} = 10, c_1, 11, 12, 13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 11);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("c_1", false, "u8", uint8_t, 6);
	CHECK_VALUED_VARIABLE("k_3", false, "u8", uint8_t, 13);

	auto assignation_4 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{4} = 20, 21, k_3, 22, 23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 21);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 13);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 22);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 23);
	CHECK_VALUED_VARIABLE("c_1", false, "u8", uint8_t, 20);
	CHECK_VALUED_VARIABLE("k_3", false, "u8", uint8_t, 13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, c_{1}, k_{3}: i64; k_3 = -5; c_1 = -6; d_{1} , ... , d_{4}, k_{3} = -10, c_1, -11, -12, -13; c_{1}, d_{1} , ... , d_{4} = -20, -21, k_3, -22, -23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, c_{1}, k_{3}: i64;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("k_3", false, "i64", int64_t);

	auto assignation_1 =
		build_ast_test("k_3 = -5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "i64", int64_t);
	CHECK_VALUED_VARIABLE("k_3", false, "i64", int64_t, -5);

	auto assignation_2 =
		build_ast_test("c_1 = -6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i64", int64_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i64", int64_t);
	CHECK_VALUED_VARIABLE("c_1", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("k_3", false, "i64", int64_t, -5);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, k_{3} = -10, c_1, -11, -12, -13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -11);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("c_1", false, "i64", int64_t, -6);
	CHECK_VALUED_VARIABLE("k_3", false, "i64", int64_t, -13);

	auto assignation_4 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{4} = -20, -21, k_3, -22, -23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -21);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -13);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -22);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -23);
	CHECK_VALUED_VARIABLE("c_1", false, "i64", int64_t, -20);
	CHECK_VALUED_VARIABLE("k_3", false, "i64", int64_t, -13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, c_{1}, k_{3}: i32; k_3 = -5; c_1 = -6; d_{1} , ... , d_{4}, k_{3} = -10, c_1, -11, -12, -13; c_{1}, d_{1} , ... , d_{4} = -20, -21, k_3, -22, -23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, c_{1}, k_{3}: i32;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("k_3", false, "i32", int32_t);

	auto assignation_1 =
		build_ast_test("k_3 = -5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "i32", int32_t);
	CHECK_VALUED_VARIABLE("k_3", false, "i32", int32_t, -5);

	auto assignation_2 =
		build_ast_test("c_1 = -6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i32", int32_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i32", int32_t);
	CHECK_VALUED_VARIABLE("c_1", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("k_3", false, "i32", int32_t, -5);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, k_{3} = -10, c_1, -11, -12, -13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -11);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("c_1", false, "i32", int32_t, -6);
	CHECK_VALUED_VARIABLE("k_3", false, "i32", int32_t, -13);

	auto assignation_4 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{4} = -20, -21, k_3, -22, -23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -21);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -13);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -22);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -23);
	CHECK_VALUED_VARIABLE("c_1", false, "i32", int32_t, -20);
	CHECK_VALUED_VARIABLE("k_3", false, "i32", int32_t, -13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, c_{1}, k_{3}: i16; k_3 = -5; c_1 = -6; d_{1} , ... , d_{4}, k_{3} = -10, c_1, -11, -12, -13; c_{1}, d_{1} , ... , d_{4} = -20, -21, k_3, -22, -23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, c_{1}, k_{3}: i16;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("k_3", false, "i16", int16_t);

	auto assignation_1 =
		build_ast_test("k_3 = -5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "i16", int16_t);
	CHECK_VALUED_VARIABLE("k_3", false, "i16", int16_t, -5);

	auto assignation_2 =
		build_ast_test("c_1 = -6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i16", int16_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i16", int16_t);
	CHECK_VALUED_VARIABLE("c_1", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("k_3", false, "i16", int16_t, -5);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, k_{3} = -10, c_1, -11, -12, -13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -11);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("c_1", false, "i16", int16_t, -6);
	CHECK_VALUED_VARIABLE("k_3", false, "i16", int16_t, -13);

	auto assignation_4 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{4} = -20, -21, k_3, -22, -23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -21);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -13);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -22);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -23);
	CHECK_VALUED_VARIABLE("c_1", false, "i16", int16_t, -20);
	CHECK_VALUED_VARIABLE("k_3", false, "i16", int16_t, -13);
}

// clang-format off
TEST_CASE("declare d_{1} , ... , d_{4}, c_{1}, k_{3}: i8; k_3 = -5; c_1 = -6; d_{1} , ... , d_{4}, k_{3} = -10, c_1, -11, -12, -13; c_{1}, d_{1} , ... , d_{4} = -20, -21, k_3, -22, -23;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"declare d_{1} , ... , d_{4}, c_{1}, k_{3}: i8;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("k_3", false, "i8", int8_t);

	auto assignation_1 =
		build_ast_test("k_3 = -5;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("c_1", false, "i8", int8_t);
	CHECK_VALUED_VARIABLE("k_3", false, "i8", int8_t, -5);

	auto assignation_2 =
		build_ast_test("c_1 = -6;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_2.has_value());

	auto assignation_node_2 = std::move(*assignation_2);
	const auto eval_ass_2 =
		intlib::ast::interpret_node(ctx, assignation_node_2);
	REQUIRE(eval_ass_2.has_value());

	const auto& result_ass_2 = *eval_ass_2;
	REQUIRE_EQ(result_ass_2.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_2.value.has_value());

	CHECK_VALUELESS_VARIABLE("d_1", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_2", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_3", false, "i8", int8_t);
	CHECK_VALUELESS_VARIABLE("d_4", false, "i8", int8_t);
	CHECK_VALUED_VARIABLE("c_1", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("k_3", false, "i8", int8_t, -5);

	auto assignation_3 = build_ast_test(
		"d_{1} , ... , d_{4}, k_{3} = -10, c_1, -11, -12, -13;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -11);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("c_1", false, "i8", int8_t, -6);
	CHECK_VALUED_VARIABLE("k_3", false, "i8", int8_t, -13);

	auto assignation_4 = build_ast_test(
		"c_{1}, d_{1} , ... , d_{4} = -20, -21, k_3, -22, -23;",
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

	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -21);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -13);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -22);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -23);
	CHECK_VALUED_VARIABLE("c_1", false, "i8", int8_t, -20);
	CHECK_VALUED_VARIABLE("k_3", false, "i8", int8_t, -13);
}

MAIN_TESTS;
