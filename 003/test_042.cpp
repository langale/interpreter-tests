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
TEST_CASE("let a_{1} , ... , a_{4}: u64 = 5; a_{1} , ... , a_{4} =  11, ..., 14;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: u64 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);

	auto assignation_1 = build_ast_test(
		"a_{1} , ... , a_{4} =  11, ..., 14;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 14);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: u32 = 5; a_{1} , ... , a_{4} =  11, ..., 14;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: u32 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 5);

	auto assignation_1 = build_ast_test(
		"a_{1} , ... , a_{4} =  11, ..., 14;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 11);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 13);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 14);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: u16 = 5; a_{1} , ... , a_{4} =  11, ..., 14;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: u16 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 5);

	auto assignation_1 = build_ast_test(
		"a_{1} , ... , a_{4} =  11, ..., 14;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 11);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 13);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 14);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: u8 = 5; a_{1} , ... , a_{4} =  11, ..., 14;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: u8 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 5);

	auto assignation_1 = build_ast_test(
		"a_{1} , ... , a_{4} =  11, ..., 14;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 11);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 13);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 14);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: i64 = -10; a_{1} , ... , a_{4} =  -3, ..., 0;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: i64 = -10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -10);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -10);

	auto assignation_1 = build_ast_test(
		"a_{1} , ... , a_{4} =  -3, ..., 0;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, 0);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: i32 = -10; a_{1} , ... , a_{4} =  -3, ..., 0;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: i32 = -10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -10);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -10);

	auto assignation_1 = build_ast_test(
		"a_{1} , ... , a_{4} =  -3, ..., 0;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, 0);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: i16 = -10; a_{1} , ... , a_{4} =  -3, ..., 0;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: i16 = -10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -10);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -10);

	auto assignation_1 = build_ast_test(
		"a_{1} , ... , a_{4} =  -3, ..., 0;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, 0);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: i8 = -10; a_{1} , ... , a_{4} =  -3, ..., 0;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: i8 = -10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -10);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -10);

	auto assignation_1 = build_ast_test(
		"a_{1} , ... , a_{4} =  -3, ..., 0;",
		ale::parser::rule_e::Parse_Assignation
	);
	REQUIRE(assignation_1.has_value());

	auto assignation_node_1 = std::move(*assignation_1);
	const auto eval_ass_1 =
		intlib::ast::interpret_node(ctx, assignation_node_1);
	REQUIRE(eval_ass_1.has_value());

	const auto& result_ass_1 = *eval_ass_1;
	REQUIRE_EQ(result_ass_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_ass_1.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, 0);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: u64 = 5; let b_{1} , ... , b_{7}: u64 = 4; b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, 11, 22, 33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: u64 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: u64 = 4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_2", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_3", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_4", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_5", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_6", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_7", false, "u64", uint64_t, 4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, 11, 22, 33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_5", false, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("b_6", false, "u64", uint64_t, 22);
	CHECK_VALUED_VARIABLE("b_7", false, "u64", uint64_t, 33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: u32 = 5; let b_{1} , ... , b_{7}: u32 = 4; b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, 11, 22, 33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: u32 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: u32 = 4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_2", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_3", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_4", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_5", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_6", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_7", false, "u32", uint32_t, 4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, 11, 22, 33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_3", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_4", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_5", false, "u32", uint32_t, 11);
	CHECK_VALUED_VARIABLE("b_6", false, "u32", uint32_t, 22);
	CHECK_VALUED_VARIABLE("b_7", false, "u32", uint32_t, 33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: u16 = 5; let b_{1} , ... , b_{7}: u16 = 4; b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, 11, 22, 33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: u16 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: u16 = 4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_2", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_3", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_4", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_5", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_6", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_7", false, "u16", uint16_t, 4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, 11, 22, 33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_3", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_4", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_5", false, "u16", uint16_t, 11);
	CHECK_VALUED_VARIABLE("b_6", false, "u16", uint16_t, 22);
	CHECK_VALUED_VARIABLE("b_7", false, "u16", uint16_t, 33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: u8 = 5; let b_{1} , ... , b_{7}: u8 = 4; b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, 11, 22, 33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: u8 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: u8 = 4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_2", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_3", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_4", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_5", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_6", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_7", false, "u8", uint8_t, 4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, 11, 22, 33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_3", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_4", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_5", false, "u8", uint8_t, 11);
	CHECK_VALUED_VARIABLE("b_6", false, "u8", uint8_t, 22);
	CHECK_VALUED_VARIABLE("b_7", false, "u8", uint8_t, 33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: i64 = -5; let b_{1} , ... , b_{7}: i64 = -4; b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, -11, -22, -33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: i64 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: i64 = -4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_2", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_3", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_4", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_5", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_6", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_7", false, "i64", int64_t, -4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, -11, -22, -33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_2", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_3", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_4", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_5", false, "i64", int64_t, -11);
	CHECK_VALUED_VARIABLE("b_6", false, "i64", int64_t, -22);
	CHECK_VALUED_VARIABLE("b_7", false, "i64", int64_t, -33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: i32 = -5; let b_{1} , ... , b_{7}: i32 = -4; b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, -11, -22, -33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: i32 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: i32 = -4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_2", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_3", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_4", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_5", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_6", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_7", false, "i32", int32_t, -4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, -11, -22, -33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_2", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_3", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_4", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_5", false, "i32", int32_t, -11);
	CHECK_VALUED_VARIABLE("b_6", false, "i32", int32_t, -22);
	CHECK_VALUED_VARIABLE("b_7", false, "i32", int32_t, -33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: i16 = -5; let b_{1} , ... , b_{7}: i16 = -4; b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, -11, -22, -33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: i16 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: i16 = -4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_2", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_3", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_4", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_5", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_6", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_7", false, "i16", int16_t, -4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, -11, -22, -33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_2", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_3", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_4", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_5", false, "i16", int16_t, -11);
	CHECK_VALUED_VARIABLE("b_6", false, "i16", int16_t, -22);
	CHECK_VALUED_VARIABLE("b_7", false, "i16", int16_t, -33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: i8 = -5; let b_{1} , ... , b_{7}: i8 = -4; b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, -11, -22, -33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: i8 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: i8 = -4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_2", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_3", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_4", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_5", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_6", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_7", false, "i8", int8_t, -4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = a_{1}, a_{2}, a_{3}, a_{4}, -11, -22, -33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_2", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_3", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_4", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_5", false, "i8", int8_t, -11);
	CHECK_VALUED_VARIABLE("b_6", false, "i8", int8_t, -22);
	CHECK_VALUED_VARIABLE("b_7", false, "i8", int8_t, -33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: u64 = 5; let b_{1} , ... , b_{7}: u64 = 4; b_{1} , ... , b_{7} = 11, a_{1}, a_{2}, a_{3}, a_{4}, 22, 33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: u64 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: u64 = 4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_2", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_3", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_4", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_5", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_6", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("b_7", false, "u64", uint64_t, 4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = 11, a_{1}, a_{2}, a_{3}, a_{4}, 22, 33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_1", false, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("b_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_5", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("b_6", false, "u64", uint64_t, 22);
	CHECK_VALUED_VARIABLE("b_7", false, "u64", uint64_t, 33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: u32 = 5; let b_{1} , ... , b_{7}: u32 = 4; b_{1} , ... , b_{7} = 11, a_{1}, a_{2}, a_{3}, a_{4}, 22, 33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: u32 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: u32 = 4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_2", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_3", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_4", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_5", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_6", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("b_7", false, "u32", uint32_t, 4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = 11, a_{1}, a_{2}, a_{3}, a_{4}, 22, 33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_1", false, "u32", uint32_t, 11);
	CHECK_VALUED_VARIABLE("b_2", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_3", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_4", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_5", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("b_6", false, "u32", uint32_t, 22);
	CHECK_VALUED_VARIABLE("b_7", false, "u32", uint32_t, 33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: u16 = 5; let b_{1} , ... , b_{7}: u16 = 4; b_{1} , ... , b_{7} = 11, a_{1}, a_{2}, a_{3}, a_{4}, 22, 33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: u16 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: u16 = 4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_2", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_3", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_4", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_5", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_6", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("b_7", false, "u16", uint16_t, 4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = 11, a_{1}, a_{2}, a_{3}, a_{4}, 22, 33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_1", false, "u16", uint16_t, 11);
	CHECK_VALUED_VARIABLE("b_2", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_3", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_4", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_5", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("b_6", false, "u16", uint16_t, 22);
	CHECK_VALUED_VARIABLE("b_7", false, "u16", uint16_t, 33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: u8 = 5; let b_{1} , ... , b_{7}: u8 = 4; b_{1} , ... , b_{7} = 11, a_{1}, a_{2}, a_{3}, a_{4}, 22, 33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: u8 = 5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: u8 = 4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_2", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_3", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_4", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_5", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_6", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("b_7", false, "u8", uint8_t, 4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = 11, a_{1}, a_{2}, a_{3}, a_{4}, 22, 33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_1", false, "u8", uint8_t, 11);
	CHECK_VALUED_VARIABLE("b_2", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_3", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_4", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_5", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("b_6", false, "u8", uint8_t, 22);
	CHECK_VALUED_VARIABLE("b_7", false, "u8", uint8_t, 33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: i64 = -5; let b_{1} , ... , b_{7}: i64 = -4; b_{1} , ... , b_{7} = -11, a_{1}, a_{2}, a_{3}, a_{4}, -22, -33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: i64 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: i64 = -4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_2", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_3", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_4", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_5", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_6", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("b_7", false, "i64", int64_t, -4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = -11, a_{1}, a_{2}, a_{3}, a_{4}, -22, -33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_1", false, "i64", int64_t, -11);
	CHECK_VALUED_VARIABLE("b_2", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_3", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_4", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_5", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b_6", false, "i64", int64_t, -22);
	CHECK_VALUED_VARIABLE("b_7", false, "i64", int64_t, -33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: i32 = -5; let b_{1} , ... , b_{7}: i32 = -4; b_{1} , ... , b_{7} = -11, a_{1}, a_{2}, a_{3}, a_{4}, -22, -33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: i32 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: i32 = -4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_2", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_3", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_4", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_5", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_6", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("b_7", false, "i32", int32_t, -4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = -11, a_{1}, a_{2}, a_{3}, a_{4}, -22, -33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_1", false, "i32", int32_t, -11);
	CHECK_VALUED_VARIABLE("b_2", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_3", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_4", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_5", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b_6", false, "i32", int32_t, -22);
	CHECK_VALUED_VARIABLE("b_7", false, "i32", int32_t, -33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: i16 = -5; let b_{1} , ... , b_{7}: i16 = -4; b_{1} , ... , b_{7} = -11, a_{1}, a_{2}, a_{3}, a_{4}, -22, -33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: i16 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: i16 = -4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_2", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_3", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_4", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_5", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_6", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("b_7", false, "i16", int16_t, -4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = -11, a_{1}, a_{2}, a_{3}, a_{4}, -22, -33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_1", false, "i16", int16_t, -11);
	CHECK_VALUED_VARIABLE("b_2", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_3", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_4", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_5", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b_6", false, "i16", int16_t, -22);
	CHECK_VALUED_VARIABLE("b_7", false, "i16", int16_t, -33);
}

// clang-format off
TEST_CASE("let a_{1} , ... , a_{4}: i8 = -5; let b_{1} , ... , b_{7}: i8 = -4; b_{1} , ... , b_{7} = -11, a_{1}, a_{2}, a_{3}, a_{4}, -22, -33;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a_{1} , ... , a_{4}: i8 = -5;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -5);

	auto declaration_1 = build_ast_test(
		"let b_{1} , ... , b_{7}: i8 = -4;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("b_1", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_2", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_3", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_4", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_5", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_6", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("b_7", false, "i8", int8_t, -4);

	auto assignation_2 = build_ast_test(
		"b_{1} , ... , b_{7} = -11, a_{1}, a_{2}, a_{3}, a_{4}, -22, -33;",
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

	CHECK_VALUED_VARIABLE("a_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_2", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_3", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("a_4", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_1", false, "i8", int8_t, -11);
	CHECK_VALUED_VARIABLE("b_2", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_3", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_4", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_5", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b_6", false, "i8", int8_t, -22);
	CHECK_VALUED_VARIABLE("b_7", false, "i8", int8_t, -33);
}

// clang-format off
TEST_CASE("let a, b: u64 = 1, 5; let d_{1} , ... , d_{5}: u64 = 11, ..., 15; d_{1} , ... , d_{5} = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: u64 = 1, 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 5);

	auto declaration_1 = build_ast_test(
		"let d_{1} , ... , d_{5}: u64 = 11, ..., 15;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("d_5", false, "u64", uint64_t, 15);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5} = a, ..., b;",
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

	CHECK_VALUED_VARIABLE("a", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("b", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u64", uint64_t, 5);
}

// clang-format off
TEST_CASE("let a, b: u32 = 1, 5; let d_{1} , ... , d_{5}: u32 = 11, ..., 15; d_{1} , ... , d_{5} = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: u32 = 1, 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 5);

	auto declaration_1 = build_ast_test(
		"let d_{1} , ... , d_{5}: u32 = 11, ..., 15;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 11);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 12);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 13);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 14);
	CHECK_VALUED_VARIABLE("d_5", false, "u32", uint32_t, 15);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5} = a, ..., b;",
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

	CHECK_VALUED_VARIABLE("a", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("b", false, "u32", uint32_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u32", uint32_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u32", uint32_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u32", uint32_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u32", uint32_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u32", uint32_t, 5);
}

// clang-format off
TEST_CASE("let a, b: u16 = 1, 5; let d_{1} , ... , d_{5}: u16 = 11, ..., 15; d_{1} , ... , d_{5} = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: u16 = 1, 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 5);

	auto declaration_1 = build_ast_test(
		"let d_{1} , ... , d_{5}: u16 = 11, ..., 15;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 11);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 12);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 13);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 14);
	CHECK_VALUED_VARIABLE("d_5", false, "u16", uint16_t, 15);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5} = a, ..., b;",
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

	CHECK_VALUED_VARIABLE("a", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("b", false, "u16", uint16_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u16", uint16_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u16", uint16_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u16", uint16_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u16", uint16_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u16", uint16_t, 5);
}

// clang-format off
TEST_CASE("let a, b: u8 = 1, 5; let d_{1} , ... , d_{5}: u8 = 11, ..., 15; d_{1} , ... , d_{5} = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: u8 = 1, 5;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 5);

	auto declaration_1 = build_ast_test(
		"let d_{1} , ... , d_{5}: u8 = 11, ..., 15;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 11);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 12);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 13);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 14);
	CHECK_VALUED_VARIABLE("d_5", false, "u8", uint8_t, 15);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5} = a, ..., b;",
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

	CHECK_VALUED_VARIABLE("a", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("b", false, "u8", uint8_t, 5);
	CHECK_VALUED_VARIABLE("d_1", false, "u8", uint8_t, 1);
	CHECK_VALUED_VARIABLE("d_2", false, "u8", uint8_t, 2);
	CHECK_VALUED_VARIABLE("d_3", false, "u8", uint8_t, 3);
	CHECK_VALUED_VARIABLE("d_4", false, "u8", uint8_t, 4);
	CHECK_VALUED_VARIABLE("d_5", false, "u8", uint8_t, 5);
}

// clang-format off
TEST_CASE("let a, b: i64 = -5, -1; let d_{1} , ... , d_{5}: i64 = 11, ..., 15; d_{1} , ... , d_{5} = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: i64 = -5, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -1);

	auto declaration_1 = build_ast_test(
		"let d_{1} , ... , d_{5}: i64 = 11, ..., 15;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, 11);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, 12);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, 13);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, 14);
	CHECK_VALUED_VARIABLE("d_5", false, "i64", int64_t, 15);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5} = a, ..., b;",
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

	CHECK_VALUED_VARIABLE("a", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i64", int64_t, -1);
	CHECK_VALUED_VARIABLE("d_1", false, "i64", int64_t, -5);
	CHECK_VALUED_VARIABLE("d_2", false, "i64", int64_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i64", int64_t, -3);
	CHECK_VALUED_VARIABLE("d_4", false, "i64", int64_t, -2);
	CHECK_VALUED_VARIABLE("d_5", false, "i64", int64_t, -1);
}

// clang-format off
TEST_CASE("let a, b: i32 = -5, -1; let d_{1} , ... , d_{5}: i32 = 11, ..., 15; d_{1} , ... , d_{5} = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: i32 = -5, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -1);

	auto declaration_1 = build_ast_test(
		"let d_{1} , ... , d_{5}: i32 = 11, ..., 15;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, 11);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, 12);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, 13);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, 14);
	CHECK_VALUED_VARIABLE("d_5", false, "i32", int32_t, 15);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5} = a, ..., b;",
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

	CHECK_VALUED_VARIABLE("a", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i32", int32_t, -1);
	CHECK_VALUED_VARIABLE("d_1", false, "i32", int32_t, -5);
	CHECK_VALUED_VARIABLE("d_2", false, "i32", int32_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i32", int32_t, -3);
	CHECK_VALUED_VARIABLE("d_4", false, "i32", int32_t, -2);
	CHECK_VALUED_VARIABLE("d_5", false, "i32", int32_t, -1);
}

// clang-format off
TEST_CASE("let a, b: i16 = -5, -1; let d_{1} , ... , d_{5}: i16 = 11, ..., 15; d_{1} , ... , d_{5} = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: i16 = -5, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -1);

	auto declaration_1 = build_ast_test(
		"let d_{1} , ... , d_{5}: i16 = 11, ..., 15;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, 11);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, 12);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, 13);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, 14);
	CHECK_VALUED_VARIABLE("d_5", false, "i16", int16_t, 15);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5} = a, ..., b;",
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

	CHECK_VALUED_VARIABLE("a", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i16", int16_t, -1);
	CHECK_VALUED_VARIABLE("d_1", false, "i16", int16_t, -5);
	CHECK_VALUED_VARIABLE("d_2", false, "i16", int16_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i16", int16_t, -3);
	CHECK_VALUED_VARIABLE("d_4", false, "i16", int16_t, -2);
	CHECK_VALUED_VARIABLE("d_5", false, "i16", int16_t, -1);
}

// clang-format off
TEST_CASE("let a, b: i8 = -5, -1; let d_{1} , ... , d_{5}: i8 = 11, ..., 15; d_{1} , ... , d_{5} = a, ..., b;")
// clang-format on
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx =
		intlib::ast::new_evaluation_context(mem);

	auto declaration_0 = build_ast_test(
		"let a, b: i8 = -5, -1;", ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_0.has_value());

	auto decl_node_0 = std::move(*declaration_0);
	const auto eval_decl_0 = intlib::ast::interpret_node(ctx, decl_node_0);
	REQUIRE(eval_decl_0.has_value());

	const auto& result_decl_0 = *eval_decl_0;
	REQUIRE_EQ(result_decl_0.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_0.value.has_value());

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -1);

	auto declaration_1 = build_ast_test(
		"let d_{1} , ... , d_{5}: i8 = 11, ..., 15;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(declaration_1.has_value());

	auto decl_node_1 = std::move(*declaration_1);
	const auto eval_decl_1 = intlib::ast::interpret_node(ctx, decl_node_1);
	REQUIRE(eval_decl_1.has_value());

	const auto& result_decl_1 = *eval_decl_1;
	REQUIRE_EQ(result_decl_1.type, intlib::detail::type_string_cpp<void>);
	REQUIRE_FALSE(result_decl_1.value.has_value());

	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, 11);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, 12);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, 13);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, 14);
	CHECK_VALUED_VARIABLE("d_5", false, "i8", int8_t, 15);

	auto assignation_2 = build_ast_test(
		"d_{1} , ... , d_{5} = a, ..., b;",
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

	CHECK_VALUED_VARIABLE("a", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("b", false, "i8", int8_t, -1);
	CHECK_VALUED_VARIABLE("d_1", false, "i8", int8_t, -5);
	CHECK_VALUED_VARIABLE("d_2", false, "i8", int8_t, -4);
	CHECK_VALUED_VARIABLE("d_3", false, "i8", int8_t, -3);
	CHECK_VALUED_VARIABLE("d_4", false, "i8", int8_t, -2);
	CHECK_VALUED_VARIABLE("d_5", false, "i8", int8_t, -1);
}

MAIN_TESTS;
