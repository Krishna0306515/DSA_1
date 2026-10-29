#include <algorithm>
#include <functional>
#include <tuple>
#include <vector>
#include <queue>

using namespace std;

class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {
        if (nums.empty()) {
            return {};
        }
        using Entry = tuple<int, int, int>;
        priority_queue<Entry, vector<Entry>, greater<Entry>> heap;
        int currentMaximum = nums[0][0];
        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            if (nums[i].empty()) {
                return {};
            }
            heap.emplace(nums[i][0], i, 0);
            currentMaximum = max(currentMaximum, nums[i][0]);
        }
        int bestLeft = get<0>(heap.top());
        int bestRight = currentMaximum;
        while (true) {
            Entry entry = heap.top();
            heap.pop();
            int currentMinimum = get<0>(entry);
            int listIndex = get<1>(entry);
            int elementIndex = get<2>(entry);
            if (currentMaximum - currentMinimum < bestRight - bestLeft) {
                bestLeft = currentMinimum;
                bestRight = currentMaximum;
            }
            ++elementIndex;
            if (elementIndex == static_cast<int>(nums[listIndex].size())) {
                break;
            }
            int nextValue = nums[listIndex][elementIndex];
            currentMaximum = max(currentMaximum, nextValue);
            heap.emplace(nextValue, listIndex, elementIndex);
        }
        return {bestLeft, bestRight};
    }
};
