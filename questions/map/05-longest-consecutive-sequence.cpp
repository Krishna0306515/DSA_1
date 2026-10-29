#include <climits>
#include <unordered_set>
#include <vector>

class Solution {
public:
    int longestConsecutive(std::vector<int>& nums) {
        const std::unordered_set<int> values(nums.begin(), nums.end());
        int longest = 0;
        for (int value : values) {
            if (value != INT_MIN && values.count(value - 1)) {
                continue;
            }
            int length = 1;
            int current = value;
            while (current != INT_MAX && values.count(current + 1)) {
                ++current;
                ++length;
            }
            if (length > longest) {
                longest = length;
            }
        }
        return longest;
    }
};
