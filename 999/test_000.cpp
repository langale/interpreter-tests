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

#define DOCTEST_CONFIG_IMPLEMENT
#include <doctest/doctest.h>

#include <intlib/detail/any_type.hpp>
#include <intlib/detail/type_string_cpp.hpp>

using namespace intlib::detail;

// clang-format off
TEST_CASE("C++ string types")
// clang-format on
{
	CHECK_EQ(cpp_type_string<bool>, "bool");
	CHECK_EQ(cpp_type_string<char>, "char");
	
	CHECK_EQ(cpp_type_string<int8_t>, "signed char");
	CHECK_EQ(cpp_type_string<uint8_t>, "unsigned char");
	
	CHECK_EQ(cpp_type_string<int16_t>, "short");
	CHECK_EQ(cpp_type_string<uint16_t>, "unsigned short");
	
	CHECK_EQ(cpp_type_string<int32_t>, "int");
	CHECK_EQ(cpp_type_string<uint32_t>, "unsigned int");
	
	CHECK_EQ(cpp_type_string<int64_t>, "long");
	CHECK_EQ(cpp_type_string<uint64_t>, "unsigned long");
	
	CHECK_EQ(cpp_type_string<std::float16_t>, "_Float16");
	CHECK_EQ(cpp_type_string<std::float32_t>, "_Float32");
	CHECK_EQ(cpp_type_string<std::float64_t>, "_Float64");
	
	CHECK_EQ(cpp_type_string<void>, "void");
}


template <typename type_t>
[[nodiscard]] std::string calculate_any_type(std::any& value, const type_t content)
{
	value = static_cast<type_t>(content);
	return get_type_name(value);
}

TEST_CASE("std::any demangle types")
{
	std::any value;
	
	CHECK_EQ(get_type_name(value), "void");
	
	CHECK_EQ(calculate_any_type<bool>(value, true), "bool");
	CHECK_EQ(calculate_any_type<char>(value, 'a'), "char");
	
	CHECK_EQ(calculate_any_type<int8_t>(value, 1), "signed char");
	CHECK_EQ(calculate_any_type<uint8_t>(value, 1), "unsigned char");
	
	CHECK_EQ(calculate_any_type<int16_t>(value, 1), "short");
	CHECK_EQ(calculate_any_type<uint16_t>(value, 1), "unsigned short");
	
	CHECK_EQ(calculate_any_type<int32_t>(value, 1), "int");
	CHECK_EQ(calculate_any_type<uint32_t>(value, 1), "unsigned int");
	
	CHECK_EQ(calculate_any_type<int64_t>(value, 1), "long");
	CHECK_EQ(calculate_any_type<uint64_t>(value, 1), "unsigned long");
	
	CHECK_EQ(calculate_any_type<std::float16_t>(value, static_cast<std::float16_t>(1.2)), "_Float16");
	CHECK_EQ(calculate_any_type<std::float32_t>(value, static_cast<std::float32_t>(1.2)), "_Float32");
	CHECK_EQ(calculate_any_type<std::float64_t>(value, static_cast<std::float64_t>(1.2)), "_Float64");
}


template <typename type_t>
[[nodiscard]] bool assign_value(std::any& value, const type_t content)
{
	value = static_cast<type_t>(content);
	return holds_cpp_type<type_t>(value);
}

TEST_CASE("std::any hold values")
{
	std::any value;
	
	CHECK(holds_cpp_type<void>(value));
	
	CHECK(assign_value<bool>(value, true));
	CHECK(assign_value<char>(value, 'a'));
	
	CHECK(assign_value<int8_t>(value, 1));
	CHECK(assign_value<uint8_t>(value, 1));
	
	CHECK(assign_value<int16_t>(value, 1));
	CHECK(assign_value<uint16_t>(value, 1));
	
	CHECK(assign_value<int32_t>(value, 1));
	CHECK(assign_value<uint32_t>(value, 1));
	
	CHECK(assign_value<int64_t>(value, 1));
	CHECK(assign_value<uint64_t>(value, 1));
	
	CHECK(assign_value<std::float16_t>(value, static_cast<std::float16_t>(1.2)));
	CHECK(assign_value<std::float32_t>(value, static_cast<std::float32_t>(1.2)));
	CHECK(assign_value<std::float64_t>(value, static_cast<std::float64_t>(1.2)));
}


#if defined ALE_LOGGING_MESSAGES

#include <ale/logger/Logger.hpp>

int main(int argc, char **argv)
{
	auto& l = ale::logger::get_instance();
	l.use_terminal_only();
	doctest::Context context;
	context.applyCommandLine(argc, argv);
	return context.run();
}

#else


int main(int argc, char **argv)
{
	doctest::Context context;
	context.applyCommandLine(argc, argv);
	return context.run();
}

#endif
