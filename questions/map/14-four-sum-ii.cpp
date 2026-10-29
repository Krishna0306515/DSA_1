#include <unordered_map>
#include <vector>

class Solution {
public:
    int fourSumCount(std::vector<int>& nums1, std::vector<int>& nums2,
                     std::vector<int>& nums3, std::vector<int>& nums4) {
        std::unordered_map<long long, int> pairCounts;
        for (int a : nums1) {
            for (int b : nums2) {
                ++pairCounts[static_cast<long long>(a) + b];
            }
        }
        int result = 0;
        for (int c : nums3) {
            for (int d : nums4) {
                const auto it = pairCounts.find(-static_cast<long long>(c) - d);
                if (it != pairCounts.end()) {
                    result += it->second;
                }
            }
        }
        return result;
    }
};
