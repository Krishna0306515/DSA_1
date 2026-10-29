#include <queue>
#include <utility>
#include <vector>
using namespace std;

class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if (n == 0 || grid[0].size() != static_cast<size_t>(n) || grid[0][0] != 0 || grid[n - 1][n - 1] != 0) return -1;
        queue<pair<int, int>> cells;
        cells.push({0, 0});
        grid[0][0] = 1;
        const int dr[] = {-1, -1, -1, 0, 0, 1, 1, 1};
        const int dc[] = {-1, 0, 1, -1, 1, -1, 0, 1};
        while (!cells.empty()) {
            pair<int, int> cell = cells.front();
            cells.pop();
            int r = cell.first, c = cell.second;
            int distance = grid[r][c];
            if (r == n - 1 && c == n - 1) return distance;
            for (int d = 0; d < 8; ++d) {
                int nr = r + dr[d], nc = c + dc[d];
                if (nr >= 0 && nr < n && nc >= 0 && nc < n && grid[nr][nc] == 0) {
                    grid[nr][nc] = distance + 1;
                    cells.push(make_pair(nr, nc));
                }
            }
        }
        return -1;
    }
};
