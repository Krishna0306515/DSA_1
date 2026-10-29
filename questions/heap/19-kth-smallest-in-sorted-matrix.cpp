#include <algorithm>
#include <functional>
#include <queue>
#include <tuple>
#include <vector>

using namespace std;

class Solution {
public:
    int kthSmallest(vector<vector<int>>& matrix, int k) {
        if (matrix.empty() || matrix[0].empty() || k <= 0) {
            return 0;
        }
        using Entry = tuple<int, int, int>;
        priority_queue<Entry, vector<Entry>, greater<Entry>> heap;
        int rows = static_cast<int>(matrix.size());
        int columns = static_cast<int>(matrix[0].size());
        for (int row = 0; row < min(rows, k); ++row) {
            heap.emplace(matrix[row][0], row, 0);
        }
        int value = 0;
        while (k-- > 0 && !heap.empty()) {
            Entry entry = heap.top();
            heap.pop();
            int current = get<0>(entry);
            int row = get<1>(entry);
            int column = get<2>(entry);
            value = current;
            if (column + 1 < columns) {
                heap.emplace(matrix[row][column + 1], row, column + 1);
            }
        }
        return value;
    }
};
