#include <queue>
#include <unordered_map>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int> frequency;
        for (int value : nums) {
            ++frequency[value];
        }
        priority_queue<pair<int, int>> heap;
        for (const auto& entry : frequency) {
            heap.push({entry.second, entry.first});
        }
        vector<int> result;
        while (k-- > 0 && !heap.empty()) {
            result.push_back(heap.top().second);
            heap.pop();
        }
        return result;
    }
};
