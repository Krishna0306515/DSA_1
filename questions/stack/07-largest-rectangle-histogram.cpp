#include <algorithm>
#include <vector>

using namespace std;

class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        vector<int> indices;
        long long best = 0;
        int n = static_cast<int>(heights.size());
        for (int i = 0; i <= n; ++i) {
            int height = i == n ? 0 : heights[i];
            while (!indices.empty() && heights[indices.back()] > height) {
                int bar = indices.back();
                indices.pop_back();
                int left = indices.empty() ? -1 : indices.back();
                best = max(best, static_cast<long long>(heights[bar]) * (i - left - 1));
            }
            indices.push_back(i);
        }
        return static_cast<int>(best);
    }
};
