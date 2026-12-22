class Solution {
public:
    long long maximumCoins(vector<vector<int>>& coins, int k) {
        sort(coins.begin(), coins.end());

        int n{static_cast<int>(coins.size())};
        long long ans{0}, sum{0};
        auto total = [&](int i) {
            return 1LL * (coins[i][1] - coins[i][0] + 1) * coins[i][2];
        };

        // Case 1: Fix right side
        for (int l{0}, r{0}; r < n; r++) {
            int start = coins[r][1] - k + 1;
            sum += total(r);
            while (coins[l][1] < start)
                sum -= total(l++);

            long long extra{1LL * max(0, start - coins[l][0]) * coins[l][2]};
            ans = max(ans, sum - extra);
        }

        // Case 2: Fix left side
        sum = 0;
        for (int l{n - 1}, r{n - 1}; l >= 0; l--) {
            int end = coins[l][0] + k - 1;
            sum += total(l);
            while (coins[r][0] > end)
                sum -= total(r--);

            long long extra{1LL * max(0, coins[r][1] - end) * coins[r][2]};
            ans = max(ans, sum - extra);
        }
        return ans;
    }
};