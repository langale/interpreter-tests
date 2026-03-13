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

TEST_CASE("let a, b: u64 = 5;")
{
	auto res =
		build_ast_test("let a, b: u64 = 5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<uint64_t>(var.value));
		CHECK_EQ(std::any_cast<uint64_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<uint64_t>(var.value));
		CHECK_EQ(std::any_cast<uint64_t>(var.value), 5);
	}
}

TEST_CASE("let a, b: u32 = 5;")
{
	auto res =
		build_ast_test("let a, b: u32 = 5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<uint32_t>(var.value));
		CHECK_EQ(std::any_cast<uint32_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<uint32_t>(var.value));
		CHECK_EQ(std::any_cast<uint32_t>(var.value), 5);
	}
}

TEST_CASE("let a, b: u16 = 5;")
{
	auto res =
		build_ast_test("let a, b: u16 = 5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<uint16_t>(var.value));
		CHECK_EQ(std::any_cast<uint16_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<uint16_t>(var.value));
		CHECK_EQ(std::any_cast<uint16_t>(var.value), 5);
	}
}

TEST_CASE("let a, b: u8 = 5;")
{
	auto res =
		build_ast_test("let a, b: u8 = 5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<uint8_t>(var.value));
		CHECK_EQ(std::any_cast<uint8_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<uint8_t>(var.value));
		CHECK_EQ(std::any_cast<uint8_t>(var.value), 5);
	}
}

TEST_CASE("let a, b, c: u64 = 5;")
{
	auto res =
		build_ast_test("let a, b, c: u64 = 5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<uint64_t>(var.value));
		CHECK_EQ(std::any_cast<uint64_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<uint64_t>(var.value));
		CHECK_EQ(std::any_cast<uint64_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<uint64_t>(var.value));
		CHECK_EQ(std::any_cast<uint64_t>(var.value), 5);
	}
}

TEST_CASE("let a, b, c: u32 = 5;")
{
	auto res =
		build_ast_test("let a, b, c: u32 = 5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<uint32_t>(var.value));
		CHECK_EQ(std::any_cast<uint32_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<uint32_t>(var.value));
		CHECK_EQ(std::any_cast<uint32_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<uint32_t>(var.value));
		CHECK_EQ(std::any_cast<uint32_t>(var.value), 5);
	}
}

TEST_CASE("let a, b, c: u16 = 5;")
{
	auto res =
		build_ast_test("let a, b, c: u16 = 5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<uint16_t>(var.value));
		CHECK_EQ(std::any_cast<uint16_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<uint16_t>(var.value));
		CHECK_EQ(std::any_cast<uint16_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<uint16_t>(var.value));
		CHECK_EQ(std::any_cast<uint16_t>(var.value), 5);
	}
}

TEST_CASE("let a, b, c: u8 = 5;")
{
	auto res =
		build_ast_test("let a, b, c: u8 = 5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<uint8_t>(var.value));
		CHECK_EQ(std::any_cast<uint8_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<uint8_t>(var.value));
		CHECK_EQ(std::any_cast<uint8_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<uint8_t>(var.value));
		CHECK_EQ(std::any_cast<uint8_t>(var.value), 5);
	}
}

TEST_CASE("let a, b: i64 = -5;")
{
	auto res =
		build_ast_test("let a, b: i64 = -5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<int64_t>(var.value));
		CHECK_EQ(std::any_cast<int64_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<int64_t>(var.value));
		CHECK_EQ(std::any_cast<int64_t>(var.value), -5);
	}
}

TEST_CASE("let a, b: i32 = -5;")
{
	auto res =
		build_ast_test("let a, b: i32 = -5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<int32_t>(var.value));
		CHECK_EQ(std::any_cast<int32_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<int32_t>(var.value));
		CHECK_EQ(std::any_cast<int32_t>(var.value), -5);
	}
}

TEST_CASE("let a, b: i16 = -5;")
{
	auto res =
		build_ast_test("let a, b: i16 = -5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<int16_t>(var.value));
		CHECK_EQ(std::any_cast<int16_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<int16_t>(var.value));
		CHECK_EQ(std::any_cast<int16_t>(var.value), -5);
	}
}

TEST_CASE("let a, b: i8 = -5;")
{
	auto res =
		build_ast_test("let a, b: i8 = -5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<int8_t>(var.value));
		CHECK_EQ(std::any_cast<int8_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<int8_t>(var.value));
		CHECK_EQ(std::any_cast<int8_t>(var.value), -5);
	}
}

TEST_CASE("let a, b, c: i64 = -5;")
{
	auto res = build_ast_test(
		"let a, b, c: i64 = -5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<int64_t>(var.value));
		CHECK_EQ(std::any_cast<int64_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<int64_t>(var.value));
		CHECK_EQ(std::any_cast<int64_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<int64_t>(var.value));
		CHECK_EQ(std::any_cast<int64_t>(var.value), -5);
	}
}

TEST_CASE("let a, b, c: i32 = -5;")
{
	auto res = build_ast_test(
		"let a, b, c: i32 = -5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<int32_t>(var.value));
		CHECK_EQ(std::any_cast<int32_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<int32_t>(var.value));
		CHECK_EQ(std::any_cast<int32_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<int32_t>(var.value));
		CHECK_EQ(std::any_cast<int32_t>(var.value), -5);
	}
}

TEST_CASE("let a, b, c: i16 = -5;")
{
	auto res = build_ast_test(
		"let a, b, c: i16 = -5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<int16_t>(var.value));
		CHECK_EQ(std::any_cast<int16_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<int16_t>(var.value));
		CHECK_EQ(std::any_cast<int16_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<int16_t>(var.value));
		CHECK_EQ(std::any_cast<int16_t>(var.value), -5);
	}
}

TEST_CASE("let a, b, c: i8 = -5;")
{
	auto res =
		build_ast_test("let a, b, c: i8 = -5;", ale::parser::parse_declaration);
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
		CHECK(intlib::detail::is_type<int8_t>(var.value));
		CHECK_EQ(std::any_cast<int8_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<int8_t>(var.value));
		CHECK_EQ(std::any_cast<int8_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("c");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<int8_t>(var.value));
		CHECK_EQ(std::any_cast<int8_t>(var.value), -5);
	}
}

TEST_CASE("let a_{1}, b_{9}: u64 = 5;")
{
	auto res = build_ast_test(
		"let a_{1}, b_{9}: u64 = 5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<uint64_t>(var.value));
		CHECK_EQ(std::any_cast<uint64_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<uint64_t>(var.value));
		CHECK_EQ(std::any_cast<uint64_t>(var.value), 5);
	}
}

TEST_CASE("let a_{1}, b_{9}: u32 = 5;")
{
	auto res = build_ast_test(
		"let a_{1}, b_{9}: u32 = 5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<uint32_t>(var.value));
		CHECK_EQ(std::any_cast<uint32_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<uint32_t>(var.value));
		CHECK_EQ(std::any_cast<uint32_t>(var.value), 5);
	}
}

TEST_CASE("let a_{1}, b_{9}: u16 = 5;")
{
	auto res = build_ast_test(
		"let a_{1}, b_{9}: u16 = 5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<uint16_t>(var.value));
		CHECK_EQ(std::any_cast<uint16_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<uint16_t>(var.value));
		CHECK_EQ(std::any_cast<uint16_t>(var.value), 5);
	}
}

TEST_CASE("let a_{1}, b_{9}: u8 = 5;")
{
	auto res = build_ast_test(
		"let a_{1}, b_{9}: u8 = 5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<uint8_t>(var.value));
		CHECK_EQ(std::any_cast<uint8_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<uint8_t>(var.value));
		CHECK_EQ(std::any_cast<uint8_t>(var.value), 5);
	}
}

TEST_CASE("let a_{1}, b_{9}: i64 = -5;")
{
	auto res = build_ast_test(
		"let a_{1}, b_{9}: i64 = -5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<int64_t>(var.value));
		CHECK_EQ(std::any_cast<int64_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<int64_t>(var.value));
		CHECK_EQ(std::any_cast<int64_t>(var.value), -5);
	}
}

TEST_CASE("let a_{1}, b_{9}: i32 = -5;")
{
	auto res = build_ast_test(
		"let a_{1}, b_{9}: i32 = -5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<int32_t>(var.value));
		CHECK_EQ(std::any_cast<int32_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<int32_t>(var.value));
		CHECK_EQ(std::any_cast<int32_t>(var.value), -5);
	}
}

TEST_CASE("let a_{1}, b_{9}: i16 = -5;")
{
	auto res = build_ast_test(
		"let a_{1}, b_{9}: i16 = -5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<int16_t>(var.value));
		CHECK_EQ(std::any_cast<int16_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<int16_t>(var.value));
		CHECK_EQ(std::any_cast<int16_t>(var.value), -5);
	}
}

TEST_CASE("let a_{1}, b_{9}: i8 = -5;")
{
	auto res = build_ast_test(
		"let a_{1}, b_{9}: i8 = -5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<int8_t>(var.value));
		CHECK_EQ(std::any_cast<int8_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<int8_t>(var.value));
		CHECK_EQ(std::any_cast<int8_t>(var.value), -5);
	}
}

TEST_CASE("let a_{1}_{10}, b_{9}: u64 = 5;")
{
	auto res = build_ast_test(
		"let a_{1}_{10}, b_{9}: u64 = 5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<uint64_t>(var.value));
		CHECK_EQ(std::any_cast<uint64_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u64");
		CHECK(intlib::detail::is_type<uint64_t>(var.value));
		CHECK_EQ(std::any_cast<uint64_t>(var.value), 5);
	}
}

TEST_CASE("let a_{1}_{10}, b_{9}: u32 = 5;")
{
	auto res = build_ast_test(
		"let a_{1}_{10}, b_{9}: u32 = 5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<uint32_t>(var.value));
		CHECK_EQ(std::any_cast<uint32_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u32");
		CHECK(intlib::detail::is_type<uint32_t>(var.value));
		CHECK_EQ(std::any_cast<uint32_t>(var.value), 5);
	}
}

TEST_CASE("let a_{1}_{10}, b_{9}: u16 = 5;")
{
	auto res = build_ast_test(
		"let a_{1}_{10}, b_{9}: u16 = 5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<uint16_t>(var.value));
		CHECK_EQ(std::any_cast<uint16_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u16");
		CHECK(intlib::detail::is_type<uint16_t>(var.value));
		CHECK_EQ(std::any_cast<uint16_t>(var.value), 5);
	}
}

TEST_CASE("let a_{1}_{10}, b_{9}: u8 = 5;")
{
	auto res = build_ast_test(
		"let a_{1}_{10}, b_{9}: u8 = 5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<uint8_t>(var.value));
		CHECK_EQ(std::any_cast<uint8_t>(var.value), 5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "u8");
		CHECK(intlib::detail::is_type<uint8_t>(var.value));
		CHECK_EQ(std::any_cast<uint8_t>(var.value), 5);
	}
}

TEST_CASE("let a_{1}_{10}, b_{9}: i64 = -5;")
{
	auto res = build_ast_test(
		"let a_{1}_{10}, b_{9}: i64 = -5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<int64_t>(var.value));
		CHECK_EQ(std::any_cast<int64_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i64");
		CHECK(intlib::detail::is_type<int64_t>(var.value));
		CHECK_EQ(std::any_cast<int64_t>(var.value), -5);
	}
}

TEST_CASE("let a_{1}_{10}, b_{9}: i32 = -5;")
{
	auto res = build_ast_test(
		"let a_{1}_{10}, b_{9}: i32 = -5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<int32_t>(var.value));
		CHECK_EQ(std::any_cast<int32_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i32");
		CHECK(intlib::detail::is_type<int32_t>(var.value));
		CHECK_EQ(std::any_cast<int32_t>(var.value), -5);
	}
}

TEST_CASE("let a_{1}_{10}, b_{9}: i16 = -5;")
{
	auto res = build_ast_test(
		"let a_{1}_{10}, b_{9}: i16 = -5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<int16_t>(var.value));
		CHECK_EQ(std::any_cast<int16_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i16");
		CHECK(intlib::detail::is_type<int16_t>(var.value));
		CHECK_EQ(std::any_cast<int16_t>(var.value), -5);
	}
}

TEST_CASE("let a_{1}_{10}, b_{9}: i8 = -5;")
{
	auto res = build_ast_test(
		"let a_{1}_{10}, b_{9}: i8 = -5;", ale::parser::parse_declaration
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
		CHECK(intlib::detail::is_type<int8_t>(var.value));
		CHECK_EQ(std::any_cast<int8_t>(var.value), -5);
	}
	{
		const auto var_w = global_scope.get_variable("b_9");
		CHECK(var_w.has_value());
		const auto& var = *var_w;
		CHECK(not var.is_constant);
		CHECK_EQ(var.type, "i8");
		CHECK(intlib::detail::is_type<int8_t>(var.value));
		CHECK_EQ(std::any_cast<int8_t>(var.value), -5);
	}
}

MAIN_TESTS;
