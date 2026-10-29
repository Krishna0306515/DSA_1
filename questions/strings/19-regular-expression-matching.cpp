#include <string>
#include <vector>

class Solution {
public:
    bool isMatch(std::string s, std::string p) {
        const std::size_t rows = s.size() + 1;
        const std::size_t columns = p.size() + 1;
        std::vector<std::vector<bool>> dp(rows,
                                          std::vector<bool>(columns, false));
        dp[0][0] = true;

        for (std::size_t j = 2; j < columns; ++j) {
            if (p[j - 1] == '*') {
                dp[0][j] = dp[0][j - 2];
            }
        }

        for (std::size_t i = 1; i < rows; ++i) {
            for (std::size_t j = 1; j < columns; ++j) {
                if (p[j - 1] == '*') {
                    dp[i][j] = dp[i][j - 2];
                    if (p[j - 2] == '.' || p[j - 2] == s[i - 1]) {
                        dp[i][j] = dp[i][j] || dp[i - 1][j];
                    }
                } else if (p[j - 1] == '.' || p[j - 1] == s[i - 1]) {
                    dp[i][j] = dp[i - 1][j - 1];
                }
            }
        }
        return dp[s.size()][p.size()];
    }
};
