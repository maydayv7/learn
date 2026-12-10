class Solution {
public:
    int stoneGameVIII(vector<int>& stones) {
        int n{static_cast<int>(stones.size())};
        vector<int> prefix(n + 1, 0);
        for (int j{1}; j <= n; j++)
            prefix[j] = prefix[j - 1] + stones[j - 1];

        vector<int> dp(n + 1, 0);
        dp[n - 1] = prefix[n];
        for (int k{n - 2}; k >= 1; k--)
            dp[k] = max(prefix[k + 1] - dp[k + 1], dp[k + 1]);

        return dp[1];
    }
};
