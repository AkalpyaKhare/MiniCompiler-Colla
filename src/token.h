
#pragma once
#include <string>

enum class TokenType {
    Identifier,
    Number,
    Plus,
    Minus,
    Multiply,
    Divide,
    LeftParen,
    RightParen,
    End
};

struct Token {
    TokenType type;
    std::string value;
};
