class Solution {
public:
    int countTexts(string pressedKeys) {
        constexpr int MOD = 1e9 + 7;
        int n = static_cast<int>(pressedKeys.size());
        vector<int> dp(n + 1);
        dp[0] = 1;
        for (int i{1}; i <= n; i++) {
            char d = pressedKeys[i - 1];
            int lim = (d == '7' || d == '9') ? 4 : 3;
            for (int k{1}; k <= lim && k <= i; k++) {
                if (pressedKeys[i - k] != d)
                    break;
                dp[i] = (dp[i] + dp[i - k]) % MOD;
            }
        }
        return dp[n];
    }
};
