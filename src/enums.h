#pragma once

enum class TokenType : unsigned char {
	IDENTIFIER,
	NUMBER,
	CHARACTER,
	STRING,
	COMMA,
	LEFT_BRACKET,
	RIGHT_BRACKET,
	NEW_LINE,
	EOF
};