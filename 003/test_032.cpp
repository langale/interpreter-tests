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
TEST_CASE("let w, x, y, z: u64 = 1, 2, 3, 4; let a_{1} , ... , a_{4}: u64 = 5; a_{1} , ... , a_{4} =  w,  x,  y,  z; w = 10; x = 12; y = 14; z = 16; a_{1} , ... , a_{4} =  w, 22,  y, 33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let w, x, y, z: u64 = 1, 2, 3, 4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 4);

	auto declaration_1 = build_ast_test(
		"let a_{1} , ... , a_{4}: u64 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);

	auto assignation_2 = build_ast_test(
		"a_{1} , ... , a_{4} =  w,  x,  y,  z;",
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

	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 4);

	auto assignation_3 =
		build_ast_test("w = 10;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 4);

	auto assignation_4 =
		build_ast_test("x = 12;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 4);

	auto assignation_5 =
		build_ast_test("y = 14;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_5.has_value());

	auto assignation_node_5 = std::move(*assignation_5);
	const auto eval_ass_5 =
		intlib::ast::interpret_node(ctx, assignation_node_5);
	REQUIRE(eval_ass_5.has_value());

	const auto& result_ass_5 = *eval_ass_5;
	REQUIRE_EQ(result_ass_5.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_5.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 4);

	auto assignation_6 =
		build_ast_test("z = 16;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_6.has_value());

	auto assignation_node_6 = std::move(*assignation_6);
	const auto eval_ass_6 =
		intlib::ast::interpret_node(ctx, assignation_node_6);
	REQUIRE(eval_ass_6.has_value());

	const auto& result_ass_6 = *eval_ass_6;
	REQUIRE_EQ(result_ass_6.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_6.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 16);
	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 4);

	auto assignation_7 = build_ast_test(
		"a_{1} , ... , a_{4} =  w, 22,  y, 33;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_7.has_value());

	auto assignation_node_7 = std::move(*assignation_7);
	const auto eval_ass_7 =
		intlib::ast::interpret_node(ctx, assignation_node_7);
	REQUIRE(eval_ass_7.has_value());

	const auto& result_ass_7 = *eval_ass_7;
	REQUIRE_EQ(result_ass_7.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_7.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u64", uint64_t, 16);
	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 10);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 22);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 33);
}

// clang-format off
TEST_CASE("let w, x, y, z: u32 = 1, 2, 3, 4; let a_{1} , ... , a_{4}: u32 = 5; a_{1} , ... , a_{4} =  w,  x,  y,  z; w = 10; x = 12; y = 14; z = 16; a_{1} , ... , a_{4} =  w, 22,  y, 33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let w, x, y, z: u32 = 1, 2, 3, 4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 4);

	auto declaration_1 = build_ast_test(
		"let a_{1} , ... , a_{4}: u32 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 5);

	auto assignation_2 = build_ast_test(
		"a_{1} , ... , a_{4} =  w,  x,  y,  z;",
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

	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 4);

	auto assignation_3 =
		build_ast_test("w = 10;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 4);

	auto assignation_4 =
		build_ast_test("x = 12;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 4);

	auto assignation_5 =
		build_ast_test("y = 14;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_5.has_value());

	auto assignation_node_5 = std::move(*assignation_5);
	const auto eval_ass_5 =
		intlib::ast::interpret_node(ctx, assignation_node_5);
	REQUIRE(eval_ass_5.has_value());

	const auto& result_ass_5 = *eval_ass_5;
	REQUIRE_EQ(result_ass_5.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_5.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 4);

	auto assignation_6 =
		build_ast_test("z = 16;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_6.has_value());

	auto assignation_node_6 = std::move(*assignation_6);
	const auto eval_ass_6 =
		intlib::ast::interpret_node(ctx, assignation_node_6);
	REQUIRE(eval_ass_6.has_value());

	const auto& result_ass_6 = *eval_ass_6;
	REQUIRE_EQ(result_ass_6.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_6.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 16);
	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 4);

	auto assignation_7 = build_ast_test(
		"a_{1} , ... , a_{4} =  w, 22,  y, 33;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_7.has_value());

	auto assignation_node_7 = std::move(*assignation_7);
	const auto eval_ass_7 =
		intlib::ast::interpret_node(ctx, assignation_node_7);
	REQUIRE(eval_ass_7.has_value());

	const auto& result_ass_7 = *eval_ass_7;
	REQUIRE_EQ(result_ass_7.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_7.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u32", uint32_t, 16);
	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 10);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 22);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 33);
}

// clang-format off
TEST_CASE("let w, x, y, z: u16 = 1, 2, 3, 4; let a_{1} , ... , a_{4}: u16 = 5; a_{1} , ... , a_{4} =  w,  x,  y,  z; w = 10; x = 12; y = 14; z = 16; a_{1} , ... , a_{4} =  w, 22,  y, 33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let w, x, y, z: u16 = 1, 2, 3, 4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 4);

	auto declaration_1 = build_ast_test(
		"let a_{1} , ... , a_{4}: u16 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 5);

	auto assignation_2 = build_ast_test(
		"a_{1} , ... , a_{4} =  w,  x,  y,  z;",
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

	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 4);

	auto assignation_3 =
		build_ast_test("w = 10;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 4);

	auto assignation_4 =
		build_ast_test("x = 12;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 4);

	auto assignation_5 =
		build_ast_test("y = 14;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_5.has_value());

	auto assignation_node_5 = std::move(*assignation_5);
	const auto eval_ass_5 =
		intlib::ast::interpret_node(ctx, assignation_node_5);
	REQUIRE(eval_ass_5.has_value());

	const auto& result_ass_5 = *eval_ass_5;
	REQUIRE_EQ(result_ass_5.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_5.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 4);

	auto assignation_6 =
		build_ast_test("z = 16;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_6.has_value());

	auto assignation_node_6 = std::move(*assignation_6);
	const auto eval_ass_6 =
		intlib::ast::interpret_node(ctx, assignation_node_6);
	REQUIRE(eval_ass_6.has_value());

	const auto& result_ass_6 = *eval_ass_6;
	REQUIRE_EQ(result_ass_6.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_6.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 16);
	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 4);

	auto assignation_7 = build_ast_test(
		"a_{1} , ... , a_{4} =  w, 22,  y, 33;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_7.has_value());

	auto assignation_node_7 = std::move(*assignation_7);
	const auto eval_ass_7 =
		intlib::ast::interpret_node(ctx, assignation_node_7);
	REQUIRE(eval_ass_7.has_value());

	const auto& result_ass_7 = *eval_ass_7;
	REQUIRE_EQ(result_ass_7.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_7.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u16", uint16_t, 16);
	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 10);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 22);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 33);
}

// clang-format off
TEST_CASE("let w, x, y, z: u8 = 1, 2, 3, 4; let a_{1} , ... , a_{4}: u8 = 5; a_{1} , ... , a_{4} =  w,  x,  y,  z; w = 10; x = 12; y = 14; z = 16; a_{1} , ... , a_{4} =  w, 22,  y, 33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let w, x, y, z: u8 = 1, 2, 3, 4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 4);

	auto declaration_1 = build_ast_test(
		"let a_{1} , ... , a_{4}: u8 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 5);

	auto assignation_2 = build_ast_test(
		"a_{1} , ... , a_{4} =  w,  x,  y,  z;",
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

	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 4);

	auto assignation_3 =
		build_ast_test("w = 10;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 4);

	auto assignation_4 =
		build_ast_test("x = 12;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 4);

	auto assignation_5 =
		build_ast_test("y = 14;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_5.has_value());

	auto assignation_node_5 = std::move(*assignation_5);
	const auto eval_ass_5 =
		intlib::ast::interpret_node(ctx, assignation_node_5);
	REQUIRE(eval_ass_5.has_value());

	const auto& result_ass_5 = *eval_ass_5;
	REQUIRE_EQ(result_ass_5.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_5.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 4);

	auto assignation_6 =
		build_ast_test("z = 16;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_6.has_value());

	auto assignation_node_6 = std::move(*assignation_6);
	const auto eval_ass_6 =
		intlib::ast::interpret_node(ctx, assignation_node_6);
	REQUIRE(eval_ass_6.has_value());

	const auto& result_ass_6 = *eval_ass_6;
	REQUIRE_EQ(result_ass_6.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_6.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 16);
	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 4);

	auto assignation_7 = build_ast_test(
		"a_{1} , ... , a_{4} =  w, 22,  y, 33;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_7.has_value());

	auto assignation_node_7 = std::move(*assignation_7);
	const auto eval_ass_7 =
		intlib::ast::interpret_node(ctx, assignation_node_7);
	REQUIRE(eval_ass_7.has_value());

	const auto& result_ass_7 = *eval_ass_7;
	REQUIRE_EQ(result_ass_7.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_7.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("x", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("y", false, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("z", false, "u8", uint8_t, 16);
	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 10);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 22);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 33);
}

// clang-format off
TEST_CASE("let w, x, y, z: i64 = -1, -2, -3, -4; let a_{1} , ... , a_{4}: i64 = -5; a_{1} , ... , a_{4} =   w,   x,   y,   z; w = -10; x = -12; y = -14; z = -16; a_{1} , ... , a_{4} =   w, -22,   y, -33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let w, x, y, z: i64 = -1, -2, -3, -4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -4);

	auto declaration_1 = build_ast_test(
		"let a_{1} , ... , a_{4}: i64 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -5);

	auto assignation_2 = build_ast_test(
		"a_{1} , ... , a_{4} =   w,   x,   y,   z;",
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

	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -4);

	auto assignation_3 =
		build_ast_test("w = -10;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -4);

	auto assignation_4 =
		build_ast_test("x = -12;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -4);

	auto assignation_5 =
		build_ast_test("y = -14;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_5.has_value());

	auto assignation_node_5 = std::move(*assignation_5);
	const auto eval_ass_5 =
		intlib::ast::interpret_node(ctx, assignation_node_5);
	REQUIRE(eval_ass_5.has_value());

	const auto& result_ass_5 = *eval_ass_5;
	REQUIRE_EQ(result_ass_5.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_5.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -14);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -4);

	auto assignation_6 =
		build_ast_test("z = -16;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_6.has_value());

	auto assignation_node_6 = std::move(*assignation_6);
	const auto eval_ass_6 =
		intlib::ast::interpret_node(ctx, assignation_node_6);
	REQUIRE(eval_ass_6.has_value());

	const auto& result_ass_6 = *eval_ass_6;
	REQUIRE_EQ(result_ass_6.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_6.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -14);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -16);
	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -4);

	auto assignation_7 = build_ast_test(
		"a_{1} , ... , a_{4} =   w, -22,   y, -33;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_7.has_value());

	auto assignation_node_7 = std::move(*assignation_7);
	const auto eval_ass_7 =
		intlib::ast::interpret_node(ctx, assignation_node_7);
	REQUIRE(eval_ass_7.has_value());

	const auto& result_ass_7 = *eval_ass_7;
	REQUIRE_EQ(result_ass_7.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_7.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i64", int64_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i64", int64_t, -14);
	CHECK_VALUED_VARIABLE("z", false, "i64", int64_t, -16);
	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -22);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -14);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -33);
}

// clang-format off
TEST_CASE("let w, x, y, z: i32 = -1, -2, -3, -4; let a_{1} , ... , a_{4}: i32 = -5; a_{1} , ... , a_{4} =   w,   x,   y,   z; w = -10; x = -12; y = -14; z = -16; a_{1} , ... , a_{4} =   w, -22,   y, -33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let w, x, y, z: i32 = -1, -2, -3, -4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -4);

	auto declaration_1 = build_ast_test(
		"let a_{1} , ... , a_{4}: i32 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -5);

	auto assignation_2 = build_ast_test(
		"a_{1} , ... , a_{4} =   w,   x,   y,   z;",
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

	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -4);

	auto assignation_3 =
		build_ast_test("w = -10;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -4);

	auto assignation_4 =
		build_ast_test("x = -12;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -4);

	auto assignation_5 =
		build_ast_test("y = -14;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_5.has_value());

	auto assignation_node_5 = std::move(*assignation_5);
	const auto eval_ass_5 =
		intlib::ast::interpret_node(ctx, assignation_node_5);
	REQUIRE(eval_ass_5.has_value());

	const auto& result_ass_5 = *eval_ass_5;
	REQUIRE_EQ(result_ass_5.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_5.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -14);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -4);

	auto assignation_6 =
		build_ast_test("z = -16;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_6.has_value());

	auto assignation_node_6 = std::move(*assignation_6);
	const auto eval_ass_6 =
		intlib::ast::interpret_node(ctx, assignation_node_6);
	REQUIRE(eval_ass_6.has_value());

	const auto& result_ass_6 = *eval_ass_6;
	REQUIRE_EQ(result_ass_6.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_6.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -14);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -16);
	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -4);

	auto assignation_7 = build_ast_test(
		"a_{1} , ... , a_{4} =   w, -22,   y, -33;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_7.has_value());

	auto assignation_node_7 = std::move(*assignation_7);
	const auto eval_ass_7 =
		intlib::ast::interpret_node(ctx, assignation_node_7);
	REQUIRE(eval_ass_7.has_value());

	const auto& result_ass_7 = *eval_ass_7;
	REQUIRE_EQ(result_ass_7.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_7.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i32", int32_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i32", int32_t, -14);
	CHECK_VALUED_VARIABLE("z", false, "i32", int32_t, -16);
	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -22);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -14);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -33);
}

// clang-format off
TEST_CASE("let w, x, y, z: i16 = -1, -2, -3, -4; let a_{1} , ... , a_{4}: i16 = -5; a_{1} , ... , a_{4} =   w,   x,   y,   z; w = -10; x = -12; y = -14; z = -16; a_{1} , ... , a_{4} =   w, -22,   y, -33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let w, x, y, z: i16 = -1, -2, -3, -4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -4);

	auto declaration_1 = build_ast_test(
		"let a_{1} , ... , a_{4}: i16 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -5);

	auto assignation_2 = build_ast_test(
		"a_{1} , ... , a_{4} =   w,   x,   y,   z;",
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

	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -4);

	auto assignation_3 =
		build_ast_test("w = -10;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -4);

	auto assignation_4 =
		build_ast_test("x = -12;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -4);

	auto assignation_5 =
		build_ast_test("y = -14;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_5.has_value());

	auto assignation_node_5 = std::move(*assignation_5);
	const auto eval_ass_5 =
		intlib::ast::interpret_node(ctx, assignation_node_5);
	REQUIRE(eval_ass_5.has_value());

	const auto& result_ass_5 = *eval_ass_5;
	REQUIRE_EQ(result_ass_5.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_5.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -14);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -4);

	auto assignation_6 =
		build_ast_test("z = -16;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_6.has_value());

	auto assignation_node_6 = std::move(*assignation_6);
	const auto eval_ass_6 =
		intlib::ast::interpret_node(ctx, assignation_node_6);
	REQUIRE(eval_ass_6.has_value());

	const auto& result_ass_6 = *eval_ass_6;
	REQUIRE_EQ(result_ass_6.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_6.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -14);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -16);
	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -4);

	auto assignation_7 = build_ast_test(
		"a_{1} , ... , a_{4} =   w, -22,   y, -33;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_7.has_value());

	auto assignation_node_7 = std::move(*assignation_7);
	const auto eval_ass_7 =
		intlib::ast::interpret_node(ctx, assignation_node_7);
	REQUIRE(eval_ass_7.has_value());

	const auto& result_ass_7 = *eval_ass_7;
	REQUIRE_EQ(result_ass_7.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_7.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i16", int16_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i16", int16_t, -14);
	CHECK_VALUED_VARIABLE("z", false, "i16", int16_t, -16);
	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -22);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -14);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -33);
}

// clang-format off
TEST_CASE("let w, x, y, z: i8 = -1, -2, -3, -4; let a_{1} , ... , a_{4}: i8 = -5; a_{1} , ... , a_{4} =   w,   x,   y,   z; w = -10; x = -12; y = -14; z = -16; a_{1} , ... , a_{4} =   w, -22,   y, -33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let w, x, y, z: i8 = -1, -2, -3, -4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -4);

	auto declaration_1 = build_ast_test(
		"let a_{1} , ... , a_{4}: i8 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -5);

	auto assignation_2 = build_ast_test(
		"a_{1} , ... , a_{4} =   w,   x,   y,   z;",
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

	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -4);

	auto assignation_3 =
		build_ast_test("w = -10;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_3.has_value());

	auto assignation_node_3 = std::move(*assignation_3);
	const auto eval_ass_3 =
		intlib::ast::interpret_node(ctx, assignation_node_3);
	REQUIRE(eval_ass_3.has_value());

	const auto& result_ass_3 = *eval_ass_3;
	REQUIRE_EQ(result_ass_3.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_3.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -4);

	auto assignation_4 =
		build_ast_test("x = -12;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_4.has_value());

	auto assignation_node_4 = std::move(*assignation_4);
	const auto eval_ass_4 =
		intlib::ast::interpret_node(ctx, assignation_node_4);
	REQUIRE(eval_ass_4.has_value());

	const auto& result_ass_4 = *eval_ass_4;
	REQUIRE_EQ(result_ass_4.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_4.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -4);

	auto assignation_5 =
		build_ast_test("y = -14;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_5.has_value());

	auto assignation_node_5 = std::move(*assignation_5);
	const auto eval_ass_5 =
		intlib::ast::interpret_node(ctx, assignation_node_5);
	REQUIRE(eval_ass_5.has_value());

	const auto& result_ass_5 = *eval_ass_5;
	REQUIRE_EQ(result_ass_5.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_5.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -14);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -4);

	auto assignation_6 =
		build_ast_test("z = -16;", ale::parser::rule_e::Parse_Assignation);
	REQUIRE(assignation_6.has_value());

	auto assignation_node_6 = std::move(*assignation_6);
	const auto eval_ass_6 =
		intlib::ast::interpret_node(ctx, assignation_node_6);
	REQUIRE(eval_ass_6.has_value());

	const auto& result_ass_6 = *eval_ass_6;
	REQUIRE_EQ(result_ass_6.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_6.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -14);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -16);
	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -4);

	auto assignation_7 = build_ast_test(
		"a_{1} , ... , a_{4} =   w, -22,   y, -33;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_7.has_value());

	auto assignation_node_7 = std::move(*assignation_7);
	const auto eval_ass_7 =
		intlib::ast::interpret_node(ctx, assignation_node_7);
	REQUIRE(eval_ass_7.has_value());

	const auto& result_ass_7 = *eval_ass_7;
	REQUIRE_EQ(result_ass_7.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_7.value.has_value());

	CHECK_VALUED_VARIABLE("w", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("x", false, "i8", int8_t, -12);
	CHECK_VALUED_VARIABLE("y", false, "i8", int8_t, -14);
	CHECK_VALUED_VARIABLE("z", false, "i8", int8_t, -16);
	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -22);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -14);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -33);
}

MAIN_TESTS;
