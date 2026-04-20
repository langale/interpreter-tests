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

#include <string>
#include <expected>

#include <ale/lexer/lexer.hpp>
#include <ale/lexer/TokenVector.hpp>
#include <ale/lexer/utils/tokenize_error_to_string.hpp>
#include <ale/lexer/utils/token_type_to_string.hpp>
#include <ale/parser/utils/ParseResult.hpp>
#include <ale/parser/utils/error_to_string.hpp>
#include <ale/parser/utils/rule_to_string.hpp>
#include <ale/parser/Parser.hpp>
#include <ale/logger/Logger.hpp>

#include <intlib/Program.hpp>
#include <intlib/ast/interpretation.hpp>

#include "lib/build_error_enum.hpp"

using TokenType = ale::lexer::TokenType;
using Token = ale::lexer::Token;
using LineNum = ale::lexer::LineNum;

#define log(...) ale::logger::println(__VA_ARGS__)

std::expected<std::unique_ptr<ale::ast::Node>, build_error_e>
build_ast_test(const std::string& s, const ale::parser::rule_e func_name)
{
	auto& l = ale::logger::get_instance();

	ale::lexer::ReadResult read_res = ale::lexer::read_chars(s);
	if (not read_res) {
		l.force_flush();
		log("Program could not be read.");
		return std::unexpected{build_error_e::read_program};
	}

	ale::lexer::SuccessfulRead read = std::move(*read_res);
	ale::lexer::TokenizeResult tokenize_res = ale::lexer::tokenize(read);

	if (not tokenize_res) {
		const auto& [error, line, character, unmatched_text] =
			tokenize_res.error();

		l.force_flush();
		log("Program could not be tokenized.");
		log("    Error:          {}", error);
		log("    At line:        {}", line);
		log("    At character:   {}", character);
		log("    Next substring: {}", unmatched_text);
		log("Program:");
		log("{}", s);
		return std::unexpected{build_error_e::tokenize};
	}

	ale::lexer::TokenVector tokvec = std::move(*tokenize_res);
	ale::parser::Parser p(tokvec);

	auto parse_func = ale::parser::make_parsing_function(func_name);
	ale::parser::ParseResult parse_res = (p.*parse_func)({.i = 0});

	if (ale::parser::result_is_match_error(parse_res)) {
		const auto& [rules, errors, messages, program_token_numbers] =
			std::get<ale::parser::MatchError>(parse_res);

		l.force_flush();
		log("Program could not be parsed.");

		size_t num_errors = errors.size();
		for (size_t i = 0; i < num_errors; ++i) {
			log("Error #{}", i);
			log("    Type: {}", errors[i]);
			log("    Message: {}", messages[i]);
			log("    At rule: {}", rules[i]);
			log("    At token number: {}", program_token_numbers[i]);
			log("        Which is token:  {}", tokvec[TokenType{i}]);
			log("        Whose string is: {}", tokvec[Token{i}]);
		}

		log("Program:");
		log("{}", s);
		log("Of tokens:");
		for (size_t i = 0; i < tokvec.size(); ++i) {
			log("Token #{}", i);
			log("    Token type: {}", tokvec[TokenType{i}]);
			log("    Token: {}", tokvec[Token{i}]);
			log("    Line number: {}", tokvec[LineNum{i}]);
		}
		return std::unexpected{build_error_e::parse};
	}

	auto m = std::move(std::get<ale::parser::MatchedRule>(parse_res));

	return std::move(m.node);
}

intlib::ast::EvaluationResult parse_and_eval(
	const std::string& str,
	const ale::parser::rule_e rule,
	intlib::ast::EvaluationContext& ctx
)
{
	auto declaration = build_ast_test(str, rule);
	auto decl_node = std::move(*declaration);
	return intlib::ast::interpret_node(ctx, decl_node);
}

std::string make_variable_name(std::string_view name, const std::vector<int>& v)
{
	using namespace std::literals;
	std::string n{name};
	for (const int i : v) {
		n += "_"s + std::to_string(i);
	}
	return n;
}
