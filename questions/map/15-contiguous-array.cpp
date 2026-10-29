#include <unordered_map>
#include <vector>

class Solution {
public:
    int findMaxLength(std::vector<int>& nums) {
        std::unordered_map<int, int> firstIndex;
        firstIndex[0] = -1;
        int balance = 0;
        int longest = 0;
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            balance += nums[i] == 1 ? 1 : -1;
            const auto it = firstIndex.find(balance);
            if (it != firstIndex.end()) {
                const int length = i - it->second;
                if (length > longest) {
                    longest = length;
                }
            } else {
                firstIndex[balance] = i;
            }
        }
        return longest;
    }
};
