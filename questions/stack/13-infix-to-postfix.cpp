#include <cctype>
#include <string>

using namespace std;

string infixToPostfix(string expression) {
    string output;
    string operators;
    auto precedence = [](char op) {
        if (op == '^') return 3;
        if (op == '*' || op == '/') return 2;
        if (op == '+' || op == '-') return 1;
        return 0;
    };

    for (char c : expression) {
        if (isspace(static_cast<unsigned char>(c))) continue;
        if (isalnum(static_cast<unsigned char>(c))) {
            output.push_back(c);
        } else if (c == '(') {
            operators.push_back(c);
        } else if (c == ')') {
            while (!operators.empty() && operators.back() != '(') {
                output.push_back(operators.back());
                operators.pop_back();
            }
            if (!operators.empty()) operators.pop_back();
        } else {
            while (!operators.empty() && operators.back() != '(' &&
                   (precedence(operators.back()) > precedence(c) ||
                    (precedence(operators.back()) == precedence(c) && c != '^'))) {
                output.push_back(operators.back());
                operators.pop_back();
            }
            operators.push_back(c);
        }
    }
    while (!operators.empty()) {
        if (operators.back() != '(') output.push_back(operators.back());
        operators.pop_back();
    }
    return output;
}
