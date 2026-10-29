#include <array>
#include <string>

class Solution {
public:
    bool canConstruct(std::string ransomNote, std::string magazine) {
        std::array<int, 256> counts{};
        for (unsigned char ch : magazine) {
            ++counts[ch];
        }
        for (unsigned char ch : ransomNote) {
            if (--counts[ch] < 0) {
                return false;
            }
        }
        return true;
    }
};
