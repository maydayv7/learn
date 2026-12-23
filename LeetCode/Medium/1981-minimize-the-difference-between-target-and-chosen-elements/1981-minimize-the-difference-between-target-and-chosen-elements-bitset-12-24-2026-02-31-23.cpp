class Solution {
public:
    int minimizeTheDifference(vector<vector<int>>& mat, int target) {
        constexpr int MAX_SUM = 70 * 70;
        bitset<MAX_SUM + 1> dp;
        dp[0] = 1;
        for (const auto& row : mat) {
            bitset<MAX_SUM + 1> next;
            for (int x : row)
                next |= dp << x;
            dp = next;
        }

        int ans{MAX_SUM};
        for (int s{0}; s <= MAX_SUM; s++)
            if (dp[s])
                ans = min(ans, abs(s - target));
        return ans;
    }
};