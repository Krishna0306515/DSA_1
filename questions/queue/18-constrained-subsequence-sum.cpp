#include <algorithm>
#include <deque>
#include <vector>
using namespace std;

class Solution {
public:
    int constrainedSubsetSum(vector<int>& nums, int k) {
        if (nums.empty()) return 0;
        deque<int> candidates;
        vector<long long> dp(nums.size());
        long long answer = nums[0];
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            while (!candidates.empty() && candidates.front() < i - k) candidates.pop_front();
            dp[i] = nums[i] + (candidates.empty() ? 0LL : max(0LL, dp[candidates.front()]));
            answer = max(answer, dp[i]);
            if (dp[i] > 0) {
                while (!candidates.empty() && dp[candidates.back()] <= dp[i]) candidates.pop_back();
                candidates.push_back(i);
            }
        }
        return static_cast<int>(answer);
    }
};
