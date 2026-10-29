#include <functional>
#include <queue>
#include <vector>

using namespace std;

class Solution {
public:
    int findKthSmallest(vector<int>& nums, int k) {
        priority_queue<int> heap;
        for (int value : nums) {
            heap.push(value);
            if (static_cast<int>(heap.size()) > k) {
                heap.pop();
            }
        }
        return heap.top();
    }
};
