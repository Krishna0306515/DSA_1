#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        if (matrix.empty() || matrix[0].empty()) {
            return;
        }
        int rows = static_cast<int>(matrix.size());
        int columns = static_cast<int>(matrix[0].size());
        bool zeroFirstRow = false;
        bool zeroFirstColumn = false;

        for (int column = 0; column < columns; ++column) {
            if (matrix[0][column] == 0) {
                zeroFirstRow = true;
            }
        }
        for (int row = 0; row < rows; ++row) {
            if (matrix[row][0] == 0) {
                zeroFirstColumn = true;
            }
        }
        for (int row = 1; row < rows; ++row) {
            for (int column = 1; column < columns; ++column) {
                if (matrix[row][column] == 0) {
                    matrix[row][0] = 0;
                    matrix[0][column] = 0;
                }
            }
        }
        for (int row = 1; row < rows; ++row) {
            for (int column = 1; column < columns; ++column) {
                if (matrix[row][0] == 0 || matrix[0][column] == 0) {
                    matrix[row][column] = 0;
                }
            }
        }
        if (zeroFirstRow) {
            fill(matrix[0].begin(), matrix[0].end(), 0);
        }
        if (zeroFirstColumn) {
            for (int row = 0; row < rows; ++row) {
                matrix[row][0] = 0;
            }
        }
    }
};
