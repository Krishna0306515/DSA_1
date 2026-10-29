#include <functional>
#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> sortNearlySortedArray(vector<int>& nums, int k) {
        priority_queue<int, vector<int>, greater<int>> heap;
        vector<int> result;
        for (int value : nums) {
            heap.push(value);
            if (static_cast<int>(heap.size()) > k + 1) {
                result.push_back(heap.top());
                heap.pop();
            }
        }
        while (!heap.empty()) {
            result.push_back(heap.top());
            heap.pop();
        }
        return result;
    }
};
