#include <unordered_map>
#include <vector>

class Solution {
public:
    std::vector<int> twoSum(std::vector<int>& nums, int target) {
        std::unordered_map<int, int> indices;
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            const int complement = target - nums[i];
            const auto it = indices.find(complement);
            if (it != indices.end()) {
                return {it->second, i};
            }
            indices[nums[i]] = i;
        }
        return {};
    }
};
