#include <unordered_map>
#include <vector>

class Solution {
public:
    int subarraySum(std::vector<int>& nums, int k) {
        std::unordered_map<long long, int> prefixCounts;
        prefixCounts[0] = 1;
        long long prefix = 0;
        int count = 0;
        for (int value : nums) {
            prefix += value;
            const auto it = prefixCounts.find(prefix - k);
            if (it != prefixCounts.end()) {
                count += it->second;
            }
            ++prefixCounts[prefix];
        }
        return count;
    }
};
