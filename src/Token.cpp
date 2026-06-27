#pragma once

#include <string>
#include <memory>
#include "TokenType.h"

class Token {
public:
    TokenType type;
    std::string lexeme;
    std::string literal; 
    int line;

    Token(TokenType type, const std::string& lexeme, const std::string& literal, int line)
        : type(type), lexeme(lexeme), literal(literal), line(line) {}

    std::string toString() const {
        return tokenTypeToString(type) + " " + lexeme + " " + literal;
    }
};