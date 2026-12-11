class Solution {
public:
    int maximumLength(vector<int>& nums, int k) {
        vector<int> dp(k + 1, 0);
        vector<unordered_map<int, int>> ending(k + 1);

        for (int n : nums) {
            for (int j{k}; j >= 0; --j) {
                int& length = ending[j][n];
                ++length;  // Append n to sequence ending in n, or start [n]

                if (j > 0)
                    length = max(length, dp[j - 1] + 1);

                dp[j] = max(dp[j], length);
            }
        }

        return dp[k];
    }
};
