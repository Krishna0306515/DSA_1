#include <functional>
#include <queue>
#include <tuple>
#include <vector>

using namespace std;

class Solution {
public:
    vector<int> mergeKSortedArrays(vector<vector<int>>& arrays) {
        using Entry = tuple<int, int, int>;
        priority_queue<Entry, vector<Entry>, greater<Entry>> heap;
        for (int i = 0; i < static_cast<int>(arrays.size()); ++i) {
            if (!arrays[i].empty()) {
                heap.emplace(arrays[i][0], i, 0);
            }
        }
        vector<int> result;
        while (!heap.empty()) {
            Entry entry = heap.top();
            heap.pop();
            int value = get<0>(entry);
            int arrayIndex = get<1>(entry);
            int elementIndex = get<2>(entry);
            result.push_back(value);
            ++elementIndex;
            if (elementIndex < static_cast<int>(arrays[arrayIndex].size())) {
                heap.emplace(arrays[arrayIndex][elementIndex], arrayIndex, elementIndex);
            }
        }
        return result;
    }
};
