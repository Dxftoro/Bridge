#pragma once

#include "token.h"
#include <vector>

enum class LexerState {
	INITIAL,
	BREAK,
	NUMBER,
	CHARACTER,
	END
};

class Lexer {
private:
	LexerState state;

public:
	Lexer();

	std::vector<Token> tokenize(const std::string& text) const;
};