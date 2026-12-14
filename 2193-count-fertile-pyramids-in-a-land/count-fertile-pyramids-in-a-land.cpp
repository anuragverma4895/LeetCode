
class Solution {
public:
    int count(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<int>> dp(m, vector<int>(n, 0));
        int ans = 0;

        for (int i = m - 1; i >= 0; i--) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1) {
                    int left = 0;
                    int middle = 0;
                    int right = 0;

                    if (i + 1 < m) {
                        middle = dp[i + 1][j];

                        if (j - 1 >= 0) {
                            left = dp[i + 1][j - 1];
                        }

                        if (j + 1 < n) {
                            right = dp[i + 1][j + 1];
                        }
                    }

                    dp[i][j] = 1 + min(left, min(middle, right));
                    ans += dp[i][j] - 1;
                }
            }
        }

        return ans;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int ans = count(grid);

        reverse(grid.begin(), grid.end());

        ans += count(grid);

        return ans;
    }
};
