#include <array>
#include <string>

class Solution {
public:
    bool isIsomorphic(std::string s, std::string t) {
        if (s.size() != t.size()) {
            return false;
        }
        std::array<int, 256> sourceToTarget;
        std::array<int, 256> targetToSource;
        sourceToTarget.fill(-1);
        targetToSource.fill(-1);
        for (std::size_t i = 0; i < s.size(); ++i) {
            const unsigned char a = static_cast<unsigned char>(s[i]);
            const unsigned char b = static_cast<unsigned char>(t[i]);
            if (sourceToTarget[a] == -1 && targetToSource[b] == -1) {
                sourceToTarget[a] = b;
                targetToSource[b] = a;
            } else if (sourceToTarget[a] != b || targetToSource[b] != a) {
                return false;
            }
        }
        return true;
    }
};
