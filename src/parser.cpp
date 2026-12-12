
#include "parser.h"
#include <stdexcept>

Parser::Parser(const std::vector<Token>& inputTokens)
    : tokens(inputTokens) {}

const Token& Parser::currentToken() const {
    static const Token endToken{TokenType::End, ""};
    return position < tokens.size() ? tokens[position] : endToken;
}

bool Parser::match(TokenType type) {
    if (currentToken().type == type) {
        ++position;
        return true;
    }

    return false;
}

std::string Parser::makeTemporary(
    const std::string& left,
    const std::string& op,
    const std::string& right
) {
    std::string temp =
        "t" + std::to_string(temporaryCount++);

    intermediateCode.push_back(
        temp + " = " + left + " " + op + " " + right
    );

    return temp;
}

// expression = term (('+' | '-') term)*
std::string Parser::expression() {
    std::string left = term();

    while (currentToken().type == TokenType::Plus ||
           currentToken().type == TokenType::Minus) {

        std::string op = currentToken().value;
        ++position;

        std::string right = term();

        left = makeTemporary(left, op, right);
    }

    return left;
}

// term = factor (('*' | '/') factor)*
std::string Parser::term() {
    std::string left = factor();

    while (currentToken().type == TokenType::Multiply ||
           currentToken().type == TokenType::Divide) {

        std::string op = currentToken().value;
        ++position;

        std::string right = factor();

        left = makeTemporary(left, op, right);
    }

    return left;
}

// factor = NUMBER | IDENTIFIER | '(' expression ')'
std::string Parser::factor() {
    if (match(TokenType::Plus)) {
        return factor();
    }

    if (match(TokenType::Minus)) {
        return makeTemporary("0", "-", factor());
    }

    if (currentToken().type == TokenType::Number ||
        currentToken().type == TokenType::Identifier) {

        return tokens[position++].value;
    }

    if (match(TokenType::LeftParen)) {
        std::string result = expression();

        if (!match(TokenType::RightParen)) {
            throw std::runtime_error(
                "Missing closing parenthesis"
            );
        }

        return result;
    }

    throw std::runtime_error(
        "Expected a number, variable, or '('"
    );
}

std::string Parser::parse() {
    if (tokens.empty()) {
        throw std::runtime_error("No tokens to parse");
    }

    std::string result = expression();

    if (currentToken().type != TokenType::End) {
        throw std::runtime_error(
            "Unexpected token: '" +
            currentToken().value + "'"
        );
    }

    return result;
}

const std::vector<std::string>&
Parser::getIntermediateCode() const {
    return intermediateCode;
}
