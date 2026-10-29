#include <vector>

using namespace std;

class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        vector<int> decreasing;
        long long middle = static_cast<long long>(-2147483648LL) - 1;
        for (int i = static_cast<int>(nums.size()) - 1; i >= 0; --i) {
            if (nums[i] < middle) return true;
            while (!decreasing.empty() && nums[i] > decreasing.back()) {
                middle = decreasing.back();
                decreasing.pop_back();
            }
            decreasing.push_back(nums[i]);
        }
        return false;
    }
};
