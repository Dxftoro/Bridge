#pragma once

#include "enums.h"
#include <string>

struct Token {
	TokenType type;
	uint32_t line;
	std::string text;
};