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
TEST_CASE("false or false")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Boolean
	);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	REQUIRE(intlib::detail::holds_cpp_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

// clang-format off
TEST_CASE("false or true")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Boolean
	);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	REQUIRE(intlib::detail::holds_cpp_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), true);
}

// clang-format off
TEST_CASE("true or false")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Boolean
	);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	REQUIRE(intlib::detail::holds_cpp_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), true);
}

// clang-format off
TEST_CASE("true or true")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Boolean
	);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	REQUIRE(intlib::detail::holds_cpp_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), true);
}

// clang-format off
TEST_CASE("false or false or false or false or false or false or false or true")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Boolean
	);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	REQUIRE(intlib::detail::holds_cpp_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), true);
}

// clang-format off
TEST_CASE("true or false or false or false or false or false or false or false")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Boolean
	);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	REQUIRE(intlib::detail::holds_cpp_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), true);
}

// clang-format off
TEST_CASE("0 or 0")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Boolean
	);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	REQUIRE(intlib::detail::holds_cpp_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

// clang-format off
TEST_CASE("0 or 1")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Boolean
	);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	REQUIRE(intlib::detail::holds_cpp_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), true);
}

// clang-format off
TEST_CASE("2 or 1")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Boolean
	);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	REQUIRE(intlib::detail::holds_cpp_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), true);
}

// clang-format off
TEST_CASE("-1 or -1")
// clang-format on
{
	INTERPRETER_TEST_CASE_BUILD_AST(
		ale::parser::rule_e::Parse_Expression_Boolean
	);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	REQUIRE(intlib::detail::holds_cpp_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), true);
}

MAIN_TESTS;
