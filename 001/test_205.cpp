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
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU Affero General Public License as published
 * by the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU Affero General Public License for more details.
 *
 * You should have received a copy of the GNU Affero General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 *
 * Contact:
 *
 *     Lluís Alemany Puig
 *     lluis.alemany.puig@gmail.com
 *     https://github.com/lluisalemanypuig
 *
 ********************************************************************/

#include <ale/parser/Parser.hpp>

#include <intlib/detail/any_type.hpp>
#include <intlib/ast/interpretation.hpp>

#include "lib/utils.hpp"

TEST_CASE("9 >= 4 and 3 >= 7")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("(9 >= 4) and 3 >= 7")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("9 >= 4 and (3 >= 7)")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("(9 >= 4) and (3 >= 7)")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

// **

TEST_CASE("9 <= 4 and 3 >= 7")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("(9 <= 4) and 3 >= 7")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("9 <= 4 and (3 >= 7)")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("(9 <= 4) and (3 >= 7)")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

MAIN_TESTS
