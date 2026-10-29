#include <algorithm>
#include <unordered_set>
#include <vector>

class Solution {
public:
    std::vector<int> intersection(std::vector<int>& nums1, std::vector<int>& nums2) {
        const std::unordered_set<int> values(nums1.begin(), nums1.end());
        std::unordered_set<int> common;
        for (int value : nums2) {
            if (values.count(value)) {
                common.insert(value);
            }
        }
        return std::vector<int>(common.begin(), common.end());
    }
};
