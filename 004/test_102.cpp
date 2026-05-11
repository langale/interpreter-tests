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

TEST_CASE(
	"let (a_{1}_{1}, ..., a_{1}_{5}), ..., (a_{5}_{1}, ..., a_{5}_{5}): u64 = 1, ..., 25;"
	"let b_{1}, ..., b_{5}: u64 = (a_{1}_{1} and ... and a_{1}_{5}), ..., (a_{5}_{1} and ... and a_{5}_{5});"
)
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);

	const auto decl_a = parse_and_eval(
		"let (a_{1}_{1}, ..., a_{1}_{5}), ..., (a_{5}_{1}, ..., a_{5}_{5}): u64 = 1, ..., 25;",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_a.has_value());
	const auto& decl_a_res = *decl_a;
	REQUIRE_EQ(decl_a_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("a_1_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_1_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_1_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_1_4", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_1_5", false, "u64", uint64_t, 5);
	
	CHECK_VALUED_VARIABLE("a_2_1", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_2_2", false, "u64", uint64_t, 7);
	CHECK_VALUED_VARIABLE("a_2_3", false, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("a_2_4", false, "u64", uint64_t, 9);
	CHECK_VALUED_VARIABLE("a_2_5", false, "u64", uint64_t, 10);

	CHECK_VALUED_VARIABLE("a_3_1", false, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("a_3_2", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("a_3_3", false, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("a_3_4", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("a_3_5", false, "u64", uint64_t, 15);

	CHECK_VALUED_VARIABLE("a_4_1", false, "u64", uint64_t, 16);
	CHECK_VALUED_VARIABLE("a_4_2", false, "u64", uint64_t, 17);
	CHECK_VALUED_VARIABLE("a_4_3", false, "u64", uint64_t, 18);
	CHECK_VALUED_VARIABLE("a_4_4", false, "u64", uint64_t, 19);
	CHECK_VALUED_VARIABLE("a_4_5", false, "u64", uint64_t, 20);

	CHECK_VALUED_VARIABLE("a_5_1", false, "u64", uint64_t, 21);
	CHECK_VALUED_VARIABLE("a_5_2", false, "u64", uint64_t, 22);
	CHECK_VALUED_VARIABLE("a_5_3", false, "u64", uint64_t, 23);
	CHECK_VALUED_VARIABLE("a_5_4", false, "u64", uint64_t, 24);
	CHECK_VALUED_VARIABLE("a_5_5", false, "u64", uint64_t, 25);

	const auto decl_s = parse_and_eval(
		"let b_{1}, ..., b_{5}: bool = (a_{1}_{1} and ... and a_{1}_{5}), ..., (a_{5}_{1} and ... and a_{5}_{5});",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_s.has_value());
	const auto& decl_s_res = *decl_s;
	REQUIRE_EQ(decl_s_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("b_1", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("b_2", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("b_3", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("b_4", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("b_5", false, "bool", bool, true);
}

TEST_CASE(
	"let a_{1}_{1}, ..., a_{5}_{5}: u64 = 1, ..., 25;"
	"let b_{1}, ..., b_{5}: u64 = (a_{1}_{1} and ... and a_{1}_{5}), ..., (a_{5}_{1} and ... and a_{5}_{5});"
)
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);

	const auto decl_a = parse_and_eval(
		"let a_{1}_{1}, ..., a_{5}_{5}: u64 = 1, ..., 25;",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_a.has_value());
	const auto& decl_a_res = *decl_a;
	REQUIRE_EQ(decl_a_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("a_1_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_1_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_1_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_1_4", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_1_5", false, "u64", uint64_t, 5);
	
	CHECK_VALUED_VARIABLE("a_2_1", false, "u64", uint64_t, 6);
	CHECK_VALUED_VARIABLE("a_2_2", false, "u64", uint64_t, 7);
	CHECK_VALUED_VARIABLE("a_2_3", false, "u64", uint64_t, 8);
	CHECK_VALUED_VARIABLE("a_2_4", false, "u64", uint64_t, 9);
	CHECK_VALUED_VARIABLE("a_2_5", false, "u64", uint64_t, 10);

	CHECK_VALUED_VARIABLE("a_3_1", false, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("a_3_2", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("a_3_3", false, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("a_3_4", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("a_3_5", false, "u64", uint64_t, 15);

	CHECK_VALUED_VARIABLE("a_4_1", false, "u64", uint64_t, 16);
	CHECK_VALUED_VARIABLE("a_4_2", false, "u64", uint64_t, 17);
	CHECK_VALUED_VARIABLE("a_4_3", false, "u64", uint64_t, 18);
	CHECK_VALUED_VARIABLE("a_4_4", false, "u64", uint64_t, 19);
	CHECK_VALUED_VARIABLE("a_4_5", false, "u64", uint64_t, 20);

	CHECK_VALUED_VARIABLE("a_5_1", false, "u64", uint64_t, 21);
	CHECK_VALUED_VARIABLE("a_5_2", false, "u64", uint64_t, 22);
	CHECK_VALUED_VARIABLE("a_5_3", false, "u64", uint64_t, 23);
	CHECK_VALUED_VARIABLE("a_5_4", false, "u64", uint64_t, 24);
	CHECK_VALUED_VARIABLE("a_5_5", false, "u64", uint64_t, 25);

	const auto decl_s = parse_and_eval(
		"let b_{1}, ..., b_{5}: bool = (a_{1}_{1} and ... and a_{1}_{5}), ..., (a_{5}_{1} and ... and a_{5}_{5});",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_s.has_value());
	const auto& decl_s_res = *decl_s;
	REQUIRE_EQ(decl_s_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("b_1", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("b_2", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("b_3", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("b_4", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("b_5", false, "bool", bool, true);
}

TEST_CASE(
	"let a_{1}_{1}, ..., a_{5}_{5}: bool =\
		 true,  true,  true,  true,  true,\
		false, false, false, false, false,\
		false, false, false, false, false,\
		false, false, false, false, false,\
		false, false, false, false, false;"
	"let b_{1}, ..., b_{5}: u64 = (a_{1}_{1} and ... and a_{1}_{5}), ..., (a_{5}_{1} and ... and a_{5}_{5});"
)
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);

	const auto decl_a = parse_and_eval(
		"let a_{1}_{1}, ..., a_{5}_{5}: u64 =\
			 true,  true,  true,  true,  true,\
			false, false, false, false, false,\
			false, false, false, false, false,\
			false, false, false, false, false,\
			false, false, false, false, false;",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_a.has_value());
	const auto& decl_a_res = *decl_a;
	REQUIRE_EQ(decl_a_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("a_1_1", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("a_1_2", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("a_1_3", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("a_1_4", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("a_1_5", false, "bool", bool, true);
	
	CHECK_VALUED_VARIABLE("a_2_1", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_2_2", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_2_3", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_2_4", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_2_5", false, "bool", bool, false);

	CHECK_VALUED_VARIABLE("a_3_1", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_3_2", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_3_3", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_3_4", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_3_5", false, "bool", bool, false);

	CHECK_VALUED_VARIABLE("a_4_1", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_4_2", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_4_3", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_4_4", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_4_5", false, "bool", bool, false);

	CHECK_VALUED_VARIABLE("a_5_1", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_5_2", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_5_3", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_5_4", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_5_5", false, "bool", bool, false);

	const auto decl_s = parse_and_eval(
		"let b_{1}, ..., b_{5}: u64 = (a_{1}_{1} and ... and a_{1}_{5}), ..., (a_{5}_{1} and ... and a_{5}_{5});",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_s.has_value());
	const auto& decl_s_res = *decl_s;
	REQUIRE_EQ(decl_s_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("b_1", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("b_2", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("b_3", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("b_4", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("b_5", false, "bool", bool, false);
}

TEST_CASE(
	"let a_{1}_{1}, ..., a_{5}_{5}: bool =\
		 true,  true,  true,  true,  true,\
		false, false, false, false, false,\
		false, false, false, false, false,\
		false, false, false, false, false,\
		false, false, false, false, false;"
	"let b_{1}, ..., b_{5}: u64 = (a_{1}_{1} and ... and a_{5}_{1}), ..., (a_{1}_{5} and ... and a_{5}_{5});"
)
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);

	const auto decl_a = parse_and_eval(
		"let a_{1}_{1}, ..., a_{5}_{5}: u64 =\
			 true,  true,  true,  true,  true,\
			false, false, false, false, false,\
			false, false, false, false, false,\
			false, false, false, false, false,\
			false, false, false, false, false;",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_a.has_value());
	const auto& decl_a_res = *decl_a;
	REQUIRE_EQ(decl_a_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("a_1_1", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("a_1_2", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("a_1_3", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("a_1_4", false, "bool", bool, true);
	CHECK_VALUED_VARIABLE("a_1_5", false, "bool", bool, true);
	
	CHECK_VALUED_VARIABLE("a_2_1", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_2_2", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_2_3", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_2_4", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_2_5", false, "bool", bool, false);

	CHECK_VALUED_VARIABLE("a_3_1", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_3_2", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_3_3", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_3_4", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_3_5", false, "bool", bool, false);

	CHECK_VALUED_VARIABLE("a_4_1", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_4_2", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_4_3", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_4_4", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_4_5", false, "bool", bool, false);

	CHECK_VALUED_VARIABLE("a_5_1", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_5_2", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_5_3", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_5_4", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("a_5_5", false, "bool", bool, false);

	const auto decl_s = parse_and_eval(
		"let b_{1}, ..., b_{5}: u64 = (a_{1}_{1} and ... and a_{5}_{1}), ..., (a_{1}_{5} and ... and a_{5}_{5});",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_s.has_value());
	const auto& decl_s_res = *decl_s;
	REQUIRE_EQ(decl_s_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("b_1", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("b_2", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("b_3", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("b_4", false, "bool", bool, false);
	CHECK_VALUED_VARIABLE("b_5", false, "bool", bool, false);
}

MAIN_TESTS;
