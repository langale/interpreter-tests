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

[[nodiscard]] std::string
make_variable_name(std::string_view name, const std::vector<int>& v)
{
	using namespace std::literals;
	std::string n{name};
	for (const int i : v) {
		n += "_"s + std::to_string(i);
	}
	return n;
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u64 = 1,2,3,4,5,6,7,8,9,10;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1} , ... , a_{10}: u64 = 1,2,3,4,5,6,7,8,9,10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const std::vector<int64_t> values{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	for (size_t i = 0; i < values.size(); ++i) {
		const std::string name =
			make_variable_name("a", {static_cast<int>(i) + 1});
		CHECK_VALUED_VARIABLE(name, true, "u64", uint64_t, values[i]);
	}
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u32 = 1,2,3,4,5,6,7,8,9,10;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1} , ... , a_{10}: u32 = 1,2,3,4,5,6,7,8,9,10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const std::vector<int64_t> values{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	for (size_t i = 0; i < values.size(); ++i) {
		const std::string name =
			make_variable_name("a", {static_cast<int>(i) + 1});
		CHECK_VALUED_VARIABLE(name, true, "u32", uint32_t, values[i]);
	}
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u16 = 1,2,3,4,5,6,7,8,9,10;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1} , ... , a_{10}: u16 = 1,2,3,4,5,6,7,8,9,10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const std::vector<int64_t> values{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	for (size_t i = 0; i < values.size(); ++i) {
		const std::string name =
			make_variable_name("a", {static_cast<int>(i) + 1});
		CHECK_VALUED_VARIABLE(name, true, "u16", uint16_t, values[i]);
	}
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: u8 = 1,2,3,4,5,6,7,8,9,10;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1} , ... , a_{10}: u8 = 1,2,3,4,5,6,7,8,9,10;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const std::vector<int64_t> values{1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
	for (size_t i = 0; i < values.size(); ++i) {
		const std::string name =
			make_variable_name("a", {static_cast<int>(i) + 1});
		CHECK_VALUED_VARIABLE(name, true, "u8", uint8_t, values[i]);
	}
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i64 = -10,-9,-8,-7,-6,-5,-4,-3,-2,-1;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1} , ... , a_{10}: i64 = -10,-9,-8,-7,-6,-5,-4,-3,-2,-1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const std::vector<int64_t> values{-10, -9, -8, -7, -6, -5, -4, -3, -2, -1};
	for (size_t i = 0; i < values.size(); ++i) {
		const std::string name =
			make_variable_name("a", {static_cast<int>(i) + 1});
		CHECK_VALUED_VARIABLE(name, true, "i64", int64_t, values[i]);
	}
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i32 = -10,-9,-8,-7,-6,-5,-4,-3,-2,-1;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1} , ... , a_{10}: i32 = -10,-9,-8,-7,-6,-5,-4,-3,-2,-1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const std::vector<int64_t> values{-10, -9, -8, -7, -6, -5, -4, -3, -2, -1};
	for (size_t i = 0; i < values.size(); ++i) {
		const std::string name =
			make_variable_name("a", {static_cast<int>(i) + 1});
		CHECK_VALUED_VARIABLE(name, true, "i32", int32_t, values[i]);
	}
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i16 = -10,-9,-8,-7,-6,-5,-4,-3,-2,-1;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1} , ... , a_{10}: i16 = -10,-9,-8,-7,-6,-5,-4,-3,-2,-1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const std::vector<int64_t> values{-10, -9, -8, -7, -6, -5, -4, -3, -2, -1};
	for (size_t i = 0; i < values.size(); ++i) {
		const std::string name =
			make_variable_name("a", {static_cast<int>(i) + 1});
		CHECK_VALUED_VARIABLE(name, true, "i16", int16_t, values[i]);
	}
}

// clang-format off
TEST_CASE("const a_{1} , ... , a_{10}: i8 = -10,-9,-8,-7,-6,-5,-4,-3,-2,-1;")
// clang-format on
{
	auto res = build_ast_test(
		"const a_{1} , ... , a_{10}: i8 = -10,-9,-8,-7,-6,-5,-4,-3,-2,-1;",
		ale::parser::rule_e::Parse_Declaration
	);
	REQUIRE(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	REQUIRE(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const std::vector<int64_t> values{-10, -9, -8, -7, -6, -5, -4, -3, -2, -1};
	for (size_t i = 0; i < values.size(); ++i) {
		const std::string name =
			make_variable_name("a", {static_cast<int>(i) + 1});
		CHECK_VALUED_VARIABLE(name, true, "i8", int8_t, values[i]);
	}
}

MAIN_TESTS;
