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

#include <intlib/detail/any-type.hpp>

#include "lib/utils.hpp"

TEST_CASE(
	"let a_{1}, ..., a_{5}: u64 = 5, 5, 5, 5, 5;"
	"let s: bool = a_{1} < ... < a_{5};"
)
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);

	const auto decl_a = parse_and_eval(
		"let a_{1}, ..., a_{5}: u64 = 5, 5, 5, 5, 5;",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_a.has_value());
	const auto& decl_a_res = *decl_a;
	REQUIRE_EQ(decl_a_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u64", uint64_t, 5);

	const auto decl_s = parse_and_eval(
		"let s: bool = a_{1} < ... < a_{5};",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_s.has_value());
	const auto& decl_s_res = *decl_s;
	REQUIRE_EQ(decl_s_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("s", false, "bool", bool, false);
}

TEST_CASE(
	"let a_{1}, ..., a_{5}: u64 = 5, 5, 5, 5, 5;"
	"let s: bool = a_{1} <= ... <= a_{5};"
)
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);

	const auto decl_a = parse_and_eval(
		"let a_{1}, ..., a_{5}: u64 = 5, 5, 5, 5, 5;",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_a.has_value());
	const auto& decl_a_res = *decl_a;
	REQUIRE_EQ(decl_a_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u64", uint64_t, 5);

	const auto decl_s = parse_and_eval(
		"let s: bool = a_{1} <= ... <= a_{5};",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_s.has_value());
	const auto& decl_s_res = *decl_s;
	REQUIRE_EQ(decl_s_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("s", false, "bool", bool, true);
}

TEST_CASE(
	"let a_{1}, ..., a_{5}: u64 = 5, 5, 5, 5, 5;"
	"let s: bool = a_{1} > ... > a_{5};"
)
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);

	const auto decl_a = parse_and_eval(
		"let a_{1}, ..., a_{5}: u64 = 5, 5, 5, 5, 5;",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_a.has_value());
	const auto& decl_a_res = *decl_a;
	REQUIRE_EQ(decl_a_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u64", uint64_t, 5);

	const auto decl_s = parse_and_eval(
		"let s: bool = a_{1} > ... > a_{5};",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_s.has_value());
	const auto& decl_s_res = *decl_s;
	REQUIRE_EQ(decl_s_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("s", false, "bool", bool, false);
}

TEST_CASE(
	"let a_{1}, ..., a_{5}: u64 = 5, 5, 5, 5, 5;"
	"let s: bool = a_{1} >= ... >= a_{5};"
)
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);

	const auto decl_a = parse_and_eval(
		"let a_{1}, ..., a_{5}: u64 = 5, 5, 5, 5, 5;",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_a.has_value());
	const auto& decl_a_res = *decl_a;
	REQUIRE_EQ(decl_a_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u64", uint64_t, 5);

	const auto decl_s = parse_and_eval(
		"let s: bool = a_{1} >= ... >= a_{5};",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_s.has_value());
	const auto& decl_s_res = *decl_s;
	REQUIRE_EQ(decl_s_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("s", false, "bool", bool, true);
}

TEST_CASE(
	"let a_{1}, ..., a_{5}: u64 = 5, 5, 5, 5, 5;"
	"let s: bool = a_{1} == ... == a_{5};"
)
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);

	const auto decl_a = parse_and_eval(
		"let a_{1}, ..., a_{5}: u64 = 5, 5, 5, 5, 5;",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_a.has_value());
	const auto& decl_a_res = *decl_a;
	REQUIRE_EQ(decl_a_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u64", uint64_t, 5);

	const auto decl_s = parse_and_eval(
		"let s: bool = a_{1} == ... == a_{5};",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_s.has_value());
	const auto& decl_s_res = *decl_s;
	REQUIRE_EQ(decl_s_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("s", false, "bool", bool, true);
}

TEST_CASE(
	"let a_{1}, ..., a_{5}: u64 = 5, 5, 5, 5, 5;"
	"let s: bool = a_{1} != ... != a_{5};"
)
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);

	const auto decl_a = parse_and_eval(
		"let a_{1}, ..., a_{5}: u64 = 5, 5, 5, 5, 5;",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_a.has_value());
	const auto& decl_a_res = *decl_a;
	REQUIRE_EQ(decl_a_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 5);
	CHECK_VALUED_VARIABLE("a_5", false, "u64", uint64_t, 5);

	const auto decl_s = parse_and_eval(
		"let s: bool = a_{1} != ... != a_{5};",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_s.has_value());
	const auto& decl_s_res = *decl_s;
	REQUIRE_EQ(decl_s_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("s", false, "bool", bool, false);
}

MAIN_TESTS;
