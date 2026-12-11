#include "lexer.h"

Lexer::Lexer() : state(LexerState::INITIAL) {

}

std::vector<Token> Lexer::tokenize(const std::string& text) const {
	std::vector<Token> tokens;

	for (char symbol : text) {

	}

	return tokens;
}