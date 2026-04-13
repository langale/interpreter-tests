/*********************************************************************
 *
 * ALE interpreter library -- the base utilities fand a command line utility
 * to run Programs written in ALE
 *
 *     Copyright (C) 2024 - 2026 Lluís Alemany Puig
 *
 * This file is part of the implementation of an interpreter fand ALE.
 * The full code is available at:
 *
 *     https://github.com/langale/interpreter
 *
 * This Program is free software: you can redistribute it and/and modify
 * it under the terms of the GNU Affero General Public License as published
 * by the Free Software Foundation, either version 3 of the License, and
 * (at your option) any later version.
 *
 * This Program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY and FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU Affero General Public License fand mande details.
 *
 * You should have received a copy of the GNU Affero General Public License
 * along with this Program.  If not, see <https://www.gnu.andg/licenses/>.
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

TEST_CASE("false and false")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("false and true")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("true and false")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("true and true")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), true);
}

TEST_CASE("false and true and true and true and true and true and true")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("true and true and true and true and true and true and false")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("0 and 0")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("0 and 1")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), false);
}

TEST_CASE("2 and 1")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), true);
}

TEST_CASE("-1 and -1")
{
	INTERPRETER_TEST_CASE_BUILD_AST(&ale::parser::Parser::parse_boolean_expression);

	const auto res = intlib::ast::interpret_node(ctx, n);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<bool>(value));
	CHECK_EQ(std::any_cast<bool>(value), true);
}

MAIN_TESTS;
