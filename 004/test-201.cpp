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
	"let a_{1}, ..., a_{5}: u64 =  1, ...,  5;"
	"let b_{1}, ..., b_{5}: u64 = 11, ..., 15;"
	"let c: u64 = (a_{1} < b_{1}) + ... + (a_{5} < b_{5});"
)
{
	intlib::memory::Memory mem;
	mem.initialize();
	CHECK(mem.is_current_scope_global());
	intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);

	const auto decl_a = parse_and_eval(
		"let a_{1}, ..., a_{5}: u64 = 1, ..., 5;",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_a.has_value());
	const auto& decl_a_res = *decl_a;
	REQUIRE_EQ(decl_a_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("a_1", false, "u64", uint64_t, 1);
	CHECK_VALUED_VARIABLE("a_2", false, "u64", uint64_t, 2);
	CHECK_VALUED_VARIABLE("a_3", false, "u64", uint64_t, 3);
	CHECK_VALUED_VARIABLE("a_4", false, "u64", uint64_t, 4);
	CHECK_VALUED_VARIABLE("a_5", false, "u64", uint64_t, 5);
	
	const auto decl_b = parse_and_eval(
		"let b_{1}, ..., b_{5}: u64 = 11, ..., 15;",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_b.has_value());
	const auto& decl_b_res = *decl_b;
	REQUIRE_EQ(decl_b_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("b_1", false, "u64", uint64_t, 11);
	CHECK_VALUED_VARIABLE("b_2", false, "u64", uint64_t, 12);
	CHECK_VALUED_VARIABLE("b_3", false, "u64", uint64_t, 13);
	CHECK_VALUED_VARIABLE("b_4", false, "u64", uint64_t, 14);
	CHECK_VALUED_VARIABLE("b_5", false, "u64", uint64_t, 15);
	
	const auto decl_c = parse_and_eval(
		"let c: u64 = (a_{1} < b_{1}) + ... + (a_{5} < b_{5});",
		ale::parser::rule_e::Parse_Declaration,
		ctx
	);
	REQUIRE(decl_c.has_value());
	const auto& decl_c_res = *decl_c;
	REQUIRE_EQ(decl_c_res.type, intlib::detail::type_string_cpp<void>);

	CHECK_VALUED_VARIABLE("c", false, "u64", uint64_t, 5);
}

MAIN_TESTS;
