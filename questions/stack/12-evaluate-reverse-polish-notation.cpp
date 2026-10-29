#include <string>
#include <vector>

using namespace std;

class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        vector<long long> values;
        for (const string& token : tokens) {
            if (token == "+" || token == "-" || token == "*" || token == "/") {
                long long right = values.back();
                values.pop_back();
                long long left = values.back();
                values.pop_back();
                if (token == "+") values.push_back(left + right);
                else if (token == "-") values.push_back(left - right);
                else if (token == "*") values.push_back(left * right);
                else values.push_back(left / right);
            } else {
                values.push_back(stoll(token));
            }
        }
        return static_cast<int>(values.back());
    }
};
