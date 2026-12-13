#include "token_type.h"
#define TYPE_CASE(X) case X: return #X;

const char* tokenTypeToString(TokenType type) {
	switch (type) {
		TYPE_CASE(TokenType::IDENTIFIER);
		TYPE_CASE(TokenType::NUMBER);
		TYPE_CASE(TokenType::QUOT);
		TYPE_CASE(TokenType::COMMA);
		TYPE_CASE(TokenType::NEW_LINE);
		TYPE_CASE(TokenType::EOF);
	default: return "UNKNOWN TOKEN TYPE";
	}
}