#include <algorithm>
#include <string>
#include <vector>

class Solution {
public:
    int lengthOfLongestSubstring(std::string s) {
        std::vector<int> lastSeen(256, -1);
        int left = 0;
        int longest = 0;

        for (int right = 0; right < static_cast<int>(s.size()); ++right) {
            const unsigned char ch = static_cast<unsigned char>(s[right]);
            left = std::max(left, lastSeen[ch] + 1);
            lastSeen[ch] = right;
            longest = std::max(longest, right - left + 1);
        }
        return longest;
    }
};
