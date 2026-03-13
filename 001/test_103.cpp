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

#include <ale/parser/declaration.hpp>

#include <intlib/detail/any_type.hpp>

#include <tests/lib/utils.hpp>

TEST_CASE("declare a, b: u64;")
{
	auto res =
		build_ast_test("declare a, b: u64;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b: u32;")
{
	auto res =
		build_ast_test("declare a, b: u32;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b: u16;")
{
	auto res =
		build_ast_test("declare a, b: u16;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b: u8;")
{
	auto res =
		build_ast_test("declare a, b: u8;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b, c: u64;")
{
	auto res =
		build_ast_test("declare a, b, c: u64;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));
	CHECK(global_scope.variable_exists("c"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b, c: u32;")
{
	auto res =
		build_ast_test("declare a, b, c: u32;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));
	CHECK(global_scope.variable_exists("c"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b, c: u16;")
{
	auto res =
		build_ast_test("declare a, b, c: u16;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));
	CHECK(global_scope.variable_exists("c"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b, c: u8;")
{
	auto res =
		build_ast_test("declare a, b, c: u8;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));
	CHECK(global_scope.variable_exists("c"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b: i64;")
{
	auto res =
		build_ast_test("declare a, b: i64;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b: i32;")
{
	auto res =
		build_ast_test("declare a, b: i32;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b: i16;")
{
	auto res =
		build_ast_test("declare a, b: i16;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b: i8;")
{
	auto res =
		build_ast_test("declare a, b: i8;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b, c: i64;")
{
	auto res = build_ast_test(
		"declare a, b, c: i64;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));
	CHECK(global_scope.variable_exists("c"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b, c: i32;")
{
	auto res = build_ast_test(
		"declare a, b, c: i32;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));
	CHECK(global_scope.variable_exists("c"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b, c: i16;")
{
	auto res = build_ast_test(
		"declare a, b, c: i16;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));
	CHECK(global_scope.variable_exists("c"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a, b, c: i8;")
{
	auto res =
		build_ast_test("declare a, b, c: i8;", ale::parser::parse_declaration);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a"));
	CHECK(global_scope.variable_exists("b"));
	CHECK(global_scope.variable_exists("c"));

	{
		const auto var_w = global_scope.get_variable("a");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}, b_{9}: u64;")
{
	auto res = build_ast_test(
		"declare a_{1}, b_{9}: u64;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}, b_{9}: u32;")
{
	auto res = build_ast_test(
		"declare a_{1}, b_{9}: u32;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}, b_{9}: u16;")
{
	auto res = build_ast_test(
		"declare a_{1}, b_{9}: u16;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}, b_{9}: u8;")
{
	auto res = build_ast_test(
		"declare a_{1}, b_{9}: u8;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}, b_{9}: i64;")
{
	auto res = build_ast_test(
		"declare a_{1}, b_{9}: i64;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}, b_{9}: i32;")
{
	auto res = build_ast_test(
		"declare a_{1}, b_{9}: i32;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}, b_{9}: i16;")
{
	auto res = build_ast_test(
		"declare a_{1}, b_{9}: i16;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}, b_{9}: i8;")
{
	auto res = build_ast_test(
		"declare a_{1}, b_{9}: i8;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}_{10}, b_{9}: u64;")
{
	auto res = build_ast_test(
		"declare a_{1}_{10}, b_{9}: u64;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1_10"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1_10");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}_{10}, b_{9}: u32;")
{
	auto res = build_ast_test(
		"declare a_{1}_{10}, b_{9}: u32;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1_10"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1_10");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}_{10}, b_{9}: u16;")
{
	auto res = build_ast_test(
		"declare a_{1}_{10}, b_{9}: u16;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1_10"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1_10");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}_{10}, b_{9}: u8;")
{
	auto res = build_ast_test(
		"declare a_{1}_{10}, b_{9}: u8;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1_10"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1_10");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}_{10}, b_{9}: i64;")
{
	auto res = build_ast_test(
		"declare a_{1}_{10}, b_{9}: i64;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1_10"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1_10");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}_{10}, b_{9}: i32;")
{
	auto res = build_ast_test(
		"declare a_{1}_{10}, b_{9}: i32;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1_10"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1_10");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}_{10}, b_{9}: i16;")
{
	auto res = build_ast_test(
		"declare a_{1}_{10}, b_{9}: i16;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1_10"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1_10");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

TEST_CASE("declare a_{1}_{10}, b_{9}: i8;")
{
	auto res = build_ast_test(
		"declare a_{1}_{10}, b_{9}: i8;", ale::parser::parse_declaration
	);
	CHECK(res.has_value());

	auto n = std::move(*res);
	intlib::memory::Memory mem;
	mem.initialize();
	intlib::ast::EvaluationContext ctx{.memory = mem};

	const auto eval = intlib::ast::interpret_node(ctx, n);
	CHECK(eval.has_value());

	CHECK(intlib::detail::is_type<void>(*eval));

	CHECK(mem.is_current_scope_global());

	const auto& global_scope = mem.get_global_scope();
	CHECK(global_scope.variable_exists("a_1_10"));
	CHECK(global_scope.variable_exists("b_9"));

	{
		const auto var_w = global_scope.get_variable("a_1_10");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<void>(var.value));
	}
}

MAIN_TESTS;
