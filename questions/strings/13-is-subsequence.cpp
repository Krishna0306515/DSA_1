#include <string>

class Solution {
public:
    bool isSubsequence(std::string s, std::string t) {
        std::size_t i = 0;
        for (char ch : t) {
            if (i < s.size() && s[i] == ch) {
                ++i;
            }
        }
        return i == s.size();
    }
};
