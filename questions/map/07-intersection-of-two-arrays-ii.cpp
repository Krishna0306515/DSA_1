#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> intersect(std::vector<int>& nums1, std::vector<int>& nums2) {
        std::unordered_map<int, int> counts;
        for (int value : nums1) {
            ++counts[value];
        }
        std::vector<int> result;
        for (int value : nums2) {
            auto it = counts.find(value);
            if (it != counts.end() && it->second > 0) {
                result.push_back(value);
                --it->second;
            }
        }
        return result;
    }
};
