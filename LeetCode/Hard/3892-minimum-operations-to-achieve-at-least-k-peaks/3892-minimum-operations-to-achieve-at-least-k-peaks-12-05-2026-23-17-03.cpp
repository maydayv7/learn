class Solution {
public:
    int minOperations(vector<int>& nums, int k) {
        int n{static_cast<int>(nums.size())};
        const int INF{static_cast<int>(1e9)};

        if (k == 0)
            return 0;
        if (k > n / 2)
            return -1;

        vector<int> cost(n);
        for (int i{0}; i < n; i++) {
            int left = (i - 1 + n) % n;
            int right = (i + 1) % n;
            cost[i] = max(0, max(nums[left], nums[right]) - nums[i] + 1);
        }

        // dp[i][j] = min(dp[i - 1][j], cost[current] + dp[i - 2][j - 1])
        auto solve = [&](const int& l, const int& r, const int& peaks) -> int {
            if (peaks == 0)
                return 0;

            vector<int> prev2(peaks + 1, INF);
            vector<int> prev1(peaks + 1, INF);
            vector<int> cur(peaks + 1, INF);
            prev2[0] = prev1[0] = 0;
            for (int i{l}; i <= r; i++) {
                cur[0] = 0;
                for (int j{1}; j <= peaks; ++j) {
                    cur[j] = prev1[j];
                    if (prev2[j - 1] != INF)
                        cur[j] = min(cur[j], prev2[j - 1] + cost[i]);
                }
                prev2.swap(prev1);
                prev1.swap(cur);
            }
            return prev1[peaks];
        };

        int skipFirst = solve(1, n - 1, k);
        int takeFirst = cost[0] + solve(2, n - 2, k - 1);
        return min(skipFirst, takeFirst);
    }
};
