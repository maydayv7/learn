class Solution {
public:
    int solve(vector<vector<int>>& grid) {
        vector<vector<int>> dp{grid};
        int n{static_cast<int>(grid.size())},
            m{static_cast<int>(grid[0].size())}, ans{0};
        for (int i{n - 2}; i >= 0; i--) {
            for (int j{1}; j < m - 1; j++) {
                if (grid[i][j] == 0)
                    continue;

                dp[i][j] =
                    1 + min({dp[i + 1][j - 1], dp[i + 1][j], dp[i + 1][j + 1]});

                ans += dp[i][j] - 1;
            }
        }
        return ans;
    }

    int countPyramids(vector<vector<int>>& grid) {
        int ans = solve(grid);
        reverse(grid.begin(), grid.end());
        ans += solve(grid);
        return ans;
    }
};
