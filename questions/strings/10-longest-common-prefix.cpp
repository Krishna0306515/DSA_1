#include <string>
#include <vector>

class Solution {
public:
    std::string longestCommonPrefix(std::vector<std::string>& strs) {
        if (strs.empty()) {
            return "";
        }

        std::size_t length = strs[0].size();
        for (std::size_t i = 1; i < strs.size(); ++i) {
            std::size_t j = 0;
            while (j < length && j < strs[i].size() &&
                   strs[0][j] == strs[i][j]) {
                ++j;
            }
            length = j;
            if (length == 0) {
                break;
            }
        }
        return strs[0].substr(0, length);
    }
};
