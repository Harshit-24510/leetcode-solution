
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int n = grid.size();
        int m = grid[0].size();

        vector<vector<int>> dp(n, vector<int>(m, 0));
        int ans = 0;

        // Downward pyramids
        dp = grid;

        for (int i = n - 2; i >= 0; i--) {
            for (int j = 1; j < m - 1; j++) {
                if (grid[i][j] == 1) {
                    if (dp[i + 1][j - 1] > 0 &&
                        dp[i + 1][j] > 0 &&
                        dp[i + 1][j + 1] > 0) {

                        dp[i][j] = 1 + min({
                            dp[i + 1][j - 1],
                            dp[i + 1][j],
                            dp[i + 1][j + 1]
                        });

                        ans += dp[i][j] - 1;
                    }
                }
            }
        }

        // Upward pyramids
        dp = grid;

        for (int i = 1; i < n; i++) {
            for (int j = 1; j < m - 1; j++) {
                if (grid[i][j] == 1) {
                    if (dp[i - 1][j - 1] > 0 &&
                        dp[i - 1][j] > 0 &&
                        dp[i - 1][j + 1] > 0) {

                        dp[i][j] = 1 + min({
                            dp[i - 1][j - 1],
                            dp[i - 1][j],
                            dp[i - 1][j + 1]
                        });

                        ans += dp[i][j] - 1;
                    }
                }
            }
        }

        return ans;
    }
};
