#include <cctype>
#include <climits>
#include <string>

class Solution {
public:
    int myAtoi(std::string s) {
        std::size_t i = 0;
        while (i < s.size() &&
               std::isspace(static_cast<unsigned char>(s[i]))) {
            ++i;
        }

        int sign = 1;
        if (i < s.size() && (s[i] == '+' || s[i] == '-')) {
            sign = s[i] == '-' ? -1 : 1;
            ++i;
        }

        long long value = 0;
        const long long limit = sign == 1
                                    ? static_cast<long long>(INT_MAX)
                                    : -static_cast<long long>(INT_MIN);
        while (i < s.size() && s[i] >= '0' && s[i] <= '9') {
            value = value * 10 + (s[i] - '0');
            if (value > limit) {
                return sign == 1 ? INT_MAX : INT_MIN;
            }
            ++i;
        }
        return static_cast<int>(sign * value);
    }
};
