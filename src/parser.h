
#pragma once
#include "token.h"
#include <string>
#include <vector>

class Parser {
public:
    explicit Parser(const std::vector<Token>& tokens);

    std::string parse();

    const std::vector<std::string>&
    getIntermediateCode() const;

private:
    const std::vector<Token>& tokens;

    std::size_t position = 0;
    int temporaryCount = 1;

    std::vector<std::string> intermediateCode;

    const Token& currentToken() const;

    bool match(TokenType type);

    std::string expression();
    std::string term();
    std::string factor();

    std::string makeTemporary(
        const std::string& left,
        const std::string& op,
        const std::string& right
    );
};
