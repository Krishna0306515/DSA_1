#include <string>
#include <vector>

class Solution {
public:
    std::string multiply(std::string num1, std::string num2) {
        if (num1 == "0" || num2 == "0") {
            return "0";
        }

        const std::size_t n = num1.size();
        const std::size_t m = num2.size();
        std::vector<int> digits(n + m, 0);
        for (int i = static_cast<int>(n) - 1; i >= 0; --i) {
            for (int j = static_cast<int>(m) - 1; j >= 0; --j) {
                const int product = (num1[i] - '0') * (num2[j] - '0');
                const int sum = product + digits[i + j + 1];
                digits[i + j + 1] = sum % 10;
                digits[i + j] += sum / 10;
            }
        }

        std::string result;
        std::size_t first = 0;
        while (first < digits.size() && digits[first] == 0) {
            ++first;
        }
        for (; first < digits.size(); ++first) {
            result += static_cast<char>('0' + digits[first]);
        }
        return result.empty() ? "0" : result;
    }
};
