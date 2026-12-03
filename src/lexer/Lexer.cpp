#include <string>
#include <list>
#include <stdexcept>
#include <cctype>
#include <iostream>
#include "Token.hpp"


using namespace std;

list<Token> tokenize(const std::string& input) {
    list<Token> tokens;
    int pos = 0;

    while (pos < input.length()) {
        char currentChar = input[pos];

        if (isdigit(currentChar)) {
            string number;
            while (pos < input.length() && isdigit(input[pos])) {
                number += input[pos];
                pos++;
            }
            tokens.push_back(Token{TokenType::NUMBER, number, pos});
        } else if (currentChar == '+') {
            tokens.push_back(Token{TokenType::PLUS, "+", pos});
            pos++;
        } else if (currentChar == '-') {
            tokens.push_back(Token{TokenType::MINUS, "-", pos});
            pos++;
        } else if (currentChar == '*') {
            tokens.push_back(Token{TokenType::MULTIPLY, "*", pos});
            pos++;
        } else if (currentChar == '/') {
            tokens.push_back(Token{TokenType::DIVIDE, "/", pos});
            pos++;
        } else if (currentChar == '(') {
            tokens.push_back(Token{TokenType::LPAREN, "(", pos});
            pos++;
        } else if (currentChar == ')') {
            tokens.push_back(Token{TokenType::RPAREN, ")", pos});
            pos++;
        } else if (isspace(currentChar)) {
            pos++; // Skip whitespace
        } else {
            throw runtime_error("Unexpected character: " + string(1, currentChar));
        }
    }

    tokens.push_back(Token{TokenType::END_OF_FILE, "/EOF", pos});
    return tokens;
}

int main() {
    string input;
    cout << "Enter an expression: ";
    getline(cin, input);
    list<Token> tokens = tokenize(input);

    for (const auto& token : tokens) {
        token.print();
    }   
}