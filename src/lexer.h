
#pragma once
#include "token.h"
#include <string>
#include <vector>

class Lexer {
public:
    explicit Lexer(const std::string& source);
    std::vector<Token> tokenize();

private:
    std::string source;
    std::size_t position = 0;

    char currentChar() const;
    void skipWhitespace();
    Token readNumber();
    Token readIdentifier();
};
