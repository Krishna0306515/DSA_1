#include <algorithm>
#include <vector>

using namespace std;

class Solution {
    int largestRectangleArea(const vector<int>& heights) {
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

public:
    int maximalRectangle(vector<vector<char>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) return 0;
        vector<int> heights(matrix[0].size(), 0);
        int best = 0;
        for (const auto& row : matrix) {
            for (int col = 0; col < static_cast<int>(row.size()); ++col) {
                heights[col] = row[col] == '1' ? heights[col] + 1 : 0;
            }
            best = max(best, largestRectangleArea(heights));
        }
        return best;
    }
};
