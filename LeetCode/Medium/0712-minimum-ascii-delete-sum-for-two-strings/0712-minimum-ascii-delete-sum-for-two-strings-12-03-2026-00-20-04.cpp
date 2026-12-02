class Solution {
public:
    int minimumDeleteSum(string s1, string s2) {
        if (s1.size() < s2.size())
            return minimumDeleteSum(s2, s1);

        int m{static_cast<int>(s1.size())}, n{static_cast<int>(s2.size())};
        vector<int> next(n + 1, 0), curr(n + 1, 0);

        // dp[i][j] -> min for s1[i:] and s2[j:]
        for (int j{n - 1}; j >= 0; j--)
            next[j] = s2[j] + next[j + 1];

        for (int i = m - 1; i >= 0; --i) {
            curr[n] = s1[i] + next[n];
            for (int j = n - 1; j >= 0; --j) {
                if (s1[i] == s2[j])
                    curr[j] = next[j + 1];
                else
                    curr[j] = min(s1[i] + next[j], s2[j] + curr[j + 1]);
            }
            swap(curr, next);
        }
        return next[0];
    }
};
