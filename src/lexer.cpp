
#include "lexer.h"
#include <cctype>
#include <stdexcept>

Lexer::Lexer(const std::string& input) : source(input) {}

char Lexer::currentChar() const {
    if (position >= source.size())
        return '\0';

    return source[position];
}

void Lexer::skipWhitespace() {
    while (std::isspace(
        static_cast<unsigned char>(currentChar()))) {
        ++position;
    }
}

Token Lexer::readNumber() {
    std::string value;

    while (std::isdigit(
        static_cast<unsigned char>(currentChar()))) {
        value += currentChar();
        ++position;
    }

    return {TokenType::Number, value};
}

Token Lexer::readIdentifier() {
    std::string value;

    while (std::isalnum(
        static_cast<unsigned char>(currentChar())) ||
        currentChar() == '_') {
        value += currentChar();
        ++position;
    }

    return {TokenType::Identifier, value};
}

std::vector<Token> Lexer::tokenize() {
    std::vector<Token> tokens;

    while (true) {
        skipWhitespace();

        char ch = currentChar();

        if (ch == '\0') {
            tokens.push_back({TokenType::End, ""});
            break;
        }

        if (std::isdigit(static_cast<unsigned char>(ch))) {
            tokens.push_back(readNumber());
        }
        else if (std::isalpha(static_cast<unsigned char>(ch))
                 || ch == '_') {
            tokens.push_back(readIdentifier());
        }
        else {
            ++position;

            switch (ch) {
                case '+':
                    tokens.push_back({TokenType::Plus, "+"});
                    break;

                case '-':
                    tokens.push_back({TokenType::Minus, "-"});
                    break;

                case '*':
                    tokens.push_back({TokenType::Multiply, "*"});
                    break;

                case '/':
                    tokens.push_back({TokenType::Divide, "/"});
                    break;

                case '(':
                    tokens.push_back({TokenType::LeftParen, "("});
                    break;

                case ')':
                    tokens.push_back({TokenType::RightParen, ")"});
                    break;

                default:
                    throw std::runtime_error(
                        std::string("Unexpected character: '")
                        + ch + "'"
                    );
            }
        }
    }

    return tokens;
}
