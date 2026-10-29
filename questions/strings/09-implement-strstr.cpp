#include <string>

class Solution {
public:
    int strStr(std::string haystack, std::string needle) {
        const std::size_t position = haystack.find(needle);
        return position == std::string::npos ? -1 : static_cast<int>(position);
    }
};
