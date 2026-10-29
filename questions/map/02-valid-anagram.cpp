#include <array>
#include <string>

class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        if (s.size() != t.size()) {
            return false;
        }
        std::array<int, 256> counts{};
        for (unsigned char ch : s) {
            ++counts[ch];
        }
        for (unsigned char ch : t) {
            if (--counts[ch] < 0) {
                return false;
            }
        }
        return true;
    }
};
