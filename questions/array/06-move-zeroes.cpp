#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int write = 0;
        for (int value : nums) {
            if (value != 0) {
                nums[write++] = value;
            }
        }
        while (write < static_cast<int>(nums.size())) {
            nums[write++] = 0;
        }
    }
};
