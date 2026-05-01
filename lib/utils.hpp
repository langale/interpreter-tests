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

#pragma once

#define DOCTEST_CONFIG_IMPLEMENT
#include <doctest/doctest.h>

#include <expected>
#include <string>

#if defined ALE_LOGGING_MESSAGES

#include <ale/logger/Logger.hpp>

#define MAIN_TESTS                                                             \
	int main(int argc, char **argv)                                            \
	{                                                                          \
		auto& l = ale::logger::get_instance();                                 \
		l.use_terminal_only();                                                 \
		doctest::Context context;                                              \
		context.applyCommandLine(argc, argv);                                  \
		return context.run();                                                  \
	}

#else

#define MAIN_TESTS                                                             \
	int main(int argc, char **argv)                                            \
	{                                                                          \
		doctest::Context context;                                              \
		context.applyCommandLine(argc, argv);                                  \
		return context.run();                                                  \
	}

#endif

#include <ale/parser/utils/rule_enum.hpp>

#include <intlib/memory/Memory.hpp>
#include <intlib/ast/EvaluationContext.hpp>
#include <intlib/ast/EvaluationResult.hpp>
#include <intlib/ast/interpretation.hpp>

#include "lib/build_error_enum.hpp"

[[nodiscard]] std::expected<std::unique_ptr<ale::ast::Node>, build_error_e>
build_ast_test(const std::string& s, ale::parser::rule_e rule);

#define INTERPRETER_TEST_CASE_BUILD_AST(func)                                  \
	const auto test_name_m = doctest::detail::g_cs->currentTest->m_name;       \
	auto res_m = build_ast_test(test_name_m, func);                            \
	CHECK(res_m.has_value());                                                  \
	auto n = std::move(*res_m);                                                \
	intlib::memory::Memory mem;                                                \
	mem.initialize();                                                          \
	intlib::ast::EvaluationContext ctx = intlib::ast::new_evaluation_context(mem);

#define CHECK_VALUED_VARIABLE(                                                 \
	var_name_, is_constant_, type_str_, type_, value_                          \
)                                                                              \
	{                                                                          \
		REQUIRE(mem.variable_exists(var_name_));                               \
		const auto& var = mem.get_variable(var_name_);                         \
		CHECK_EQ(var.is_constant, is_constant_);                               \
		CHECK_EQ(var.ale_type, type_str_);                                     \
		const auto& wrap = var.wrap;                                           \
		REQUIRE_EQ(wrap.type, intlib::detail::type_string_cpp<type_>);         \
		CHECK_EQ(std::any_cast<type_>(wrap.value), value_);                    \
	}

#define CHECK_VALUELESS_VARIABLE(var_name_, is_constant_, type_str_, type_)    \
	{                                                                          \
		REQUIRE(mem.variable_exists(var_name_));                               \
		const auto& var = mem.get_variable(var_name_);                         \
		CHECK_EQ(var.is_constant, is_constant_);                               \
		CHECK_EQ(var.ale_type, type_str_);                                     \
		const auto& wrap = var.wrap;                                           \
		REQUIRE_EQ(wrap.type, intlib::detail::type_string_cpp<void>);          \
	}

[[nodiscard]] intlib::ast::Evaluation parse_and_eval(
	const std::string& str,
	const ale::parser::rule_e rule,
	intlib::ast::EvaluationContext& ctx
);

[[nodiscard]] std::string
make_variable_name(std::string_view name, const std::vector<int>& v);
