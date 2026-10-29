#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        if (nums.empty()) {
            return 0;
        }
        int maximumEndingHere = nums[0];
        int minimumEndingHere = nums[0];
        int best = nums[0];
        for (size_t i = 1; i < nums.size(); ++i) {
            int value = nums[i];
            if (value < 0) {
                swap(maximumEndingHere, minimumEndingHere);
            }
            maximumEndingHere = max(value, maximumEndingHere * value);
            minimumEndingHere = min(value, minimumEndingHere * value);
            best = max(best, maximumEndingHere);
        }
        return best;
    }
};
