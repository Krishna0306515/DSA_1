#include <queue>
#include <utility>
#include <vector>
using namespace std;

vector<vector<int>> multiSourceBfsDistance(const vector<vector<int>>& grid, int sourceValue = 1) {
    if (grid.empty() || grid[0].empty()) return {};
    int rows = grid.size(), cols = grid[0].size();
    vector<vector<int>> distance(rows, vector<int>(cols, -1));
    queue<pair<int, int>> cells;
    for (int r = 0; r < rows; ++r) {
        for (int c = 0; c < cols; ++c) {
            if (c < static_cast<int>(grid[r].size()) && grid[r][c] == sourceValue) {
                distance[r][c] = 0;
                cells.push(make_pair(r, c));
            }
        }
    }
    const int dr[] = {-1, 1, 0, 0};
    const int dc[] = {0, 0, -1, 1};
    while (!cells.empty()) {
        pair<int, int> cell = cells.front();
        cells.pop();
        int r = cell.first, c = cell.second;
        for (int d = 0; d < 4; ++d) {
            int nr = r + dr[d], nc = c + dc[d];
            if (nr >= 0 && nr < rows && nc >= 0 && nc < cols &&
                nc < static_cast<int>(grid[nr].size()) && distance[nr][nc] == -1) {
                distance[nr][nc] = distance[r][c] + 1;
                cells.push(make_pair(nr, nc));
            }
        }
    }
    return distance;
}
