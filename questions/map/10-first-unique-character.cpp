#include <array>
#include <string>

class Solution {
public:
    int firstUniqChar(std::string s) {
        std::array<int, 256> counts{};
        for (unsigned char ch : s) {
            ++counts[ch];
        }
        for (int i = 0; i < static_cast<int>(s.size()); ++i) {
            if (counts[static_cast<unsigned char>(s[i])] == 1) {
                return i;
            }
        }
        return -1;
    }
};
