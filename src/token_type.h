#pragma once

enum class TokenType : unsigned char {
	IDENTIFIER,
	NUMBER,
	CHARACTER,
	QUOT,
	COMMA,
	NEW_LINE,
	EOF
};

const char* tokenTypeToString(TokenType type);