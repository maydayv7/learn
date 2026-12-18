class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n{static_cast<int>(nums.size())};

        vector<long long> prefix(n + 1, 0), suffix(n + 1, 0);
        for (int i{0}; i < n; i++)
            prefix[i + 1] = prefix[i] + nums[i];
        for (int i{n - 1}; i >= 0; i--)
            suffix[i] = suffix[i + 1] + cost[i];

        vector<long long> dp(n + 1, LLONG_MAX);
        dp[n] = 0;
        for (int l{n - 1}; l >= 0; l--) {
            long long sum{0};
            long long extra{k * suffix[l]};

            for (int r{l}; r < n; r++) {
                sum += cost[r];
                long long normal{prefix[r + 1] * sum};
                dp[l] = min(dp[l], normal + extra + dp[r + 1]);
            }
        }
        return dp[0];
    }
};
