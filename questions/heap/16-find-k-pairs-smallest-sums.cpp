#include <algorithm>
#include <functional>
#include <queue>
#include <tuple>
#include <vector>

using namespace std;

class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        vector<vector<int>> result;
        if (k <= 0 || nums1.empty() || nums2.empty()) {
            return result;
        }
        using Entry = tuple<long long, int, int>;
        priority_queue<Entry, vector<Entry>, greater<Entry>> heap;
        int rows = min(k, static_cast<int>(nums1.size()));
        for (int i = 0; i < rows; ++i) {
            heap.emplace(static_cast<long long>(nums1[i]) + nums2[0], i, 0);
        }
        while (k-- > 0 && !heap.empty()) {
            Entry entry = heap.top();
            heap.pop();
            int i = get<1>(entry);
            int j = get<2>(entry);
            result.push_back({nums1[i], nums2[j]});
            if (j + 1 < static_cast<int>(nums2.size())) {
                heap.emplace(static_cast<long long>(nums1[i]) + nums2[j + 1], i, j + 1);
            }
        }
        return result;
    }
};
