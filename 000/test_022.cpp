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
TEST_CASE("10 - 8 / 2")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<uint64_t>);
	CHECK_EQ(6, std::any_cast<uint64_t>(res.value));
}

// clang-format off
TEST_CASE("20 / 4 - 1")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<uint64_t>);
	CHECK_EQ(4, std::any_cast<uint64_t>(res.value));
}

// clang-format off
TEST_CASE("18 - 6 / 3")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<uint64_t>);
	CHECK_EQ(16, std::any_cast<uint64_t>(res.value));
}

// clang-format off
TEST_CASE("(10 - 6) / 2")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<uint64_t>);
	CHECK_EQ(2, std::any_cast<uint64_t>(res.value));
}

// clang-format off
TEST_CASE("10 - (6 / 2)")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<uint64_t>);
	CHECK_EQ(7, std::any_cast<uint64_t>(res.value));
}

// clang-format off
TEST_CASE("(18 / 3) - 2")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<uint64_t>);
	CHECK_EQ(4, std::any_cast<uint64_t>(res.value));
}

// clang-format off
TEST_CASE("(20 - 8) / 3")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<uint64_t>);
	CHECK_EQ(4, std::any_cast<uint64_t>(res.value));
}

// clang-format off
TEST_CASE("(12 / (4 - 2))")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<uint64_t>);
	CHECK_EQ(6, std::any_cast<uint64_t>(res.value));
}

// clang-format off
TEST_CASE("(20 - 7) / 4")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<uint64_t>);
	CHECK_EQ(3, std::any_cast<uint64_t>(res.value));
}

// clang-format off
TEST_CASE("(20 - 7) / (2 - 6)")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<int64_t>);
	CHECK_EQ(-3, std::any_cast<int64_t>(res.value));
}

// clang-format off
TEST_CASE("(20.6 - 8) / 3")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<std::float64_t>);
	CHECK_EQ(4.2, std::any_cast<std::float64_t>(res.value));
}

// clang-format off
TEST_CASE("(20 - 7.4) / 3")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<std::float64_t>);
	CHECK_EQ(4.2, std::any_cast<std::float64_t>(res.value));
}

// clang-format off
TEST_CASE("(20 - 7) / 4.0")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<std::float64_t>);
	CHECK_EQ(3.25, std::any_cast<std::float64_t>(res.value));
}

// clang-format off
TEST_CASE("(20 - 7) / (2 - 6.0)")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Arithmetic
	);

	const auto res_w = intlib::ast::interpret_node(ctx, n);
	REQUIRE(res_w);

	const intlib::ast::EvaluationResult& res = *res_w;
	REQUIRE_EQ(res.type, intlib::detail::type_string_cpp<std::float64_t>);
	CHECK_EQ(-3.25, std::any_cast<std::float64_t>(res.value));
}

MAIN_TESTS;
