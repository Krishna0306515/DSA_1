#include <string>

class Solution {
public:
    std::string longestPalindrome(std::string s) {
        if (s.empty()) {
            return "";
        }

        int bestStart = 0;
        int bestLength = 1;
        for (int center = 0; center < static_cast<int>(s.size()); ++center) {
            expand(s, center, center, bestStart, bestLength);
            expand(s, center, center + 1, bestStart, bestLength);
        }
        return s.substr(bestStart, bestLength);
    }

private:
    void expand(const std::string& s, int left, int right,
                int& bestStart, int& bestLength) {
        while (left >= 0 && right < static_cast<int>(s.size()) &&
               s[left] == s[right]) {
            --left;
            ++right;
        }
        const int length = right - left - 1;
        if (length > bestLength) {
            bestStart = left + 1;
            bestLength = length;
        }
    }
};
