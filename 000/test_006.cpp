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

#include <ale/parser/arithmetic_expression.hpp>

#include <intlib/detail/any_type.hpp>

#include <tests/lib/utils.hpp>

TEST_CASE("1 % 2")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(1, std::any_cast<uint64_t>(value));
}

TEST_CASE("4 % 2")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(0, std::any_cast<uint64_t>(value));
}

TEST_CASE("5 % 2")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(1, std::any_cast<uint64_t>(value));
}

TEST_CASE("0 % 3")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(0, std::any_cast<uint64_t>(value));
}

TEST_CASE("1 % 3")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(1, std::any_cast<uint64_t>(value));
}

TEST_CASE("2 % 3")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(2, std::any_cast<uint64_t>(value));
}

TEST_CASE("3 % 3")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(0, std::any_cast<uint64_t>(value));
}

TEST_CASE("4 % 3")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(1, std::any_cast<uint64_t>(value));
}

TEST_CASE("5 % 3")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(2, std::any_cast<uint64_t>(value));
}

TEST_CASE("6 % 3")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(0, std::any_cast<uint64_t>(value));
}

TEST_CASE("3 % (1 % 2)")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(0, std::any_cast<uint64_t>(value));
}

TEST_CASE("3 % (2 % 4)")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(1, std::any_cast<uint64_t>(value));
}

TEST_CASE("(3 % 2) % 4")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(1, std::any_cast<uint64_t>(value));
}

TEST_CASE("3 % (7 % 4)")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(0, std::any_cast<uint64_t>(value));
}

TEST_CASE("(3 % 7) % 4")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(3, std::any_cast<uint64_t>(value));
}

// -----------------------------------------------------------------------------

TEST_CASE("(3.3 % 7) % 4")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(3, std::any_cast<uint64_t>(value));
}

TEST_CASE("(3 % 7.4) % 4")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(3, std::any_cast<uint64_t>(value));
}

TEST_CASE("(3 % 7) % 4.0")
{
	INTERPRETER_TEST_CASE_BUILD_AST(ale::parser::parse_arithmetic_expression);

	const auto& main = p.get_program_node();
	const auto res = p.interpret_node(main);
	CHECK(res);

	const auto& value = *res;
	CHECK(intlib::detail::is_type<uint64_t>(value));
	CHECK_EQ(3, std::any_cast<uint64_t>(value));
}

MAIN_TESTS;
