#include "lexer.h"

Lexer::Lexer() {

}

bool Lexer::isNumber(char symbol) const {
	return symbol >= '0' && symbol <= '9';
}

bool Lexer::isCharacter(char symbol) const {
	return symbol == '\'';
}

bool Lexer::isBreak(char symbol) const {
	return symbol == ' ' || symbol == '\t' || symbol == '\n' || symbol == ',';
}

TokenType Lexer::defineTokenType(char symbol) const {
	if (isNumber(symbol)) {
		return TokenType::NUMBER;
	}
	else if (isCharacter(symbol)) {
		return TokenType::CHARACTER;
	}
	else if (symbol == ',') {
		return TokenType::COMMA;
	}
	else if (symbol == '\"') {
		return TokenType::QUOT;
	}
	else if (symbol == '\n') {
		return TokenType::NEW_LINE;
	}

	return TokenType::IDENTIFIER;
}

std::vector<Token> Lexer::tokenize(const std::string& text) {
	std::vector<Token> tokens;
	Token token;

	for (char symbol : text) {
		if (token.isNone()) token.type = defineTokenType(symbol);
		
		token.text += symbol;

		if (isBreak(symbol)) {
			tokens.push_back(token);
			token.clear();
		}
	}
	
	return tokens;
}

/*

mov rbx, 24342
mov rax, 0xFFFFFFF
xor rax, rax

*/