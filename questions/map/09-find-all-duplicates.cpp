#include <unordered_set>
#include <vector>

class Solution {
public:
    std::vector<int> findDuplicates(std::vector<int>& nums) {
        std::unordered_set<int> seen;
        std::vector<int> duplicates;
        for (int value : nums) {
            if (!seen.insert(value).second) {
                duplicates.push_back(value);
            }
        }
        return duplicates;
    }
};
