#include <climits>
#include <string>
#include <vector>

class Solution {
public:
    std::string minWindow(std::string s, std::string t) {
        if (t.empty() || s.size() < t.size()) {
            return "";
        }

        std::vector<int> needed(256, 0);
        for (unsigned char ch : t) {
            ++needed[ch];
        }

        int missing = static_cast<int>(t.size());
        std::size_t left = 0;
        std::size_t bestStart = 0;
        std::size_t bestLength = static_cast<std::size_t>(INT_MAX);
        for (std::size_t right = 0; right < s.size(); ++right) {
            const unsigned char incoming = static_cast<unsigned char>(s[right]);
            if (needed[incoming] > 0) {
                --missing;
            }
            --needed[incoming];

            while (missing == 0) {
                const std::size_t length = right - left + 1;
                if (length < bestLength) {
                    bestStart = left;
                    bestLength = length;
                }
                const unsigned char outgoing =
                    static_cast<unsigned char>(s[left++]);
                ++needed[outgoing];
                if (needed[outgoing] > 0) {
                    ++missing;
                }
            }
        }

        return bestLength == static_cast<std::size_t>(INT_MAX)
                   ? ""
                   : s.substr(bestStart, bestLength);
    }
};
