#include <string>
#include <iostream>

enum class TokenType{
    NUMBER,
    PLUS,
    MINUS,
    MULTIPLY,
    DIVIDE,
    LPAREN,
    RPAREN,
    END_OF_FILE
};


class Token{
    TokenType type;
    std::string value;
    int pos;

public:
    Token(TokenType type, const std::string& value, int pos)
        : type(type), value(value), pos(pos) {}

        TokenType getType() const { return type; }
        const std::string& getValue() const { return value; }
        int getPosition() const { return pos; }

        void print() const {
            std::cout << "Token: " << static_cast<int>(type) << ", Value: " << value << ", Position: " << pos << std::endl;
        }
};
