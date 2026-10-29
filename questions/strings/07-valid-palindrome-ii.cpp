#include <string>

class Solution {
public:
    bool validPalindrome(std::string s) {
        int left = 0;
        int right = static_cast<int>(s.size()) - 1;
        while (left < right && s[left] == s[right]) {
            ++left;
            --right;
        }
        return isPalindrome(s, left + 1, right) ||
               isPalindrome(s, left, right - 1);
    }

private:
    bool isPalindrome(const std::string& s, int left, int right) {
        while (left < right) {
            if (s[left] != s[right]) {
                return false;
            }
            ++left;
            --right;
        }
        return true;
    }
};
