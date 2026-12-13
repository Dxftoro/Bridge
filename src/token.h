#pragma once

#include "token_type.h"
#include <string>
#include <format>

struct Token {
	uint32_t line;
	uint32_t column;
	TokenType type;
	std::string text;

	bool isNone() const { return text.empty(); }

	void clear() {
		type = TokenType::IDENTIFIER;
		line = 0;
		column = 0;
		text.clear();
	}

	std::string toString() const {
		return std::format("[{}, {}] {}: {}", line, column, tokenTypeToString(type), text);
	}

	Token() { clear(); }
};