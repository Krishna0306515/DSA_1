#include <vector>

using namespace std;

class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int> result(nums.size(), -1);
        vector<int> indices;
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            while (!indices.empty() && nums[indices.back()] < nums[i]) {
                result[indices.back()] = nums[i];
                indices.pop_back();
            }
            indices.push_back(i);
        }
        return result;
    }
};
