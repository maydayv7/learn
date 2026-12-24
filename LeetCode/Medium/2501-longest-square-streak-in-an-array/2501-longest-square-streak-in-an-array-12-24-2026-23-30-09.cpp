class Solution {
public:
    int longestSquareStreak(vector<int>& nums) {
        // dp[x * x] = dp[x] + 1
        vector<int> dp(1e5 + 1, 0);
        for (int x : nums)
            dp[x] = 1;

        int ans{-1};
        for (int x{2}; x * x <= 1e5; x++) {
            if (!dp[x] || !dp[x * x])
                continue;
            dp[x * x] = dp[x] + 1;
            ans = max(ans, dp[x * x]);
        }
        return ans;
    }
};
