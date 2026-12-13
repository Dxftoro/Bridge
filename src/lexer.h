#pragma once

#include "token.h"
#include <vector>

class Lexer {
private:
	bool isNumber(char symbol) const;
	bool isCharacter(char symbol) const;
	bool isBreak(char symbol) const;

	TokenType defineTokenType(char symbol) const;

public:
	Lexer();

	std::vector<Token> tokenize(const std::string& text);
};