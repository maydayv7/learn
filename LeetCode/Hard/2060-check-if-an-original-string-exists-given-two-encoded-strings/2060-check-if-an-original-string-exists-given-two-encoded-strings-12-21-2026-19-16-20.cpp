class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n{static_cast<int>(s1.size())};
        int m{static_cast<int>(s2.size())};

        vector<vector<vector<int>>> dp(
            n + 1, vector<vector<int>>(m + 1, vector<int>(2001, -1)));

        function<bool(int, int, int)> solve = [&](int i, int j,
                                                  int diff) -> bool {
            if (i == n && j == m)
                return diff == 0;

            int& res{dp[i][j][diff + 1000]};
            if (res != -1)
                return res;

            // Consume digits from s1
            if (diff <= 0) {
                int num{0};
                for (int p{i}; p < n && isdigit(s1[p]); p++) {
                    num = num * 10 + (s1[p] - '0');
                    if (solve(p + 1, j, diff + num))
                        return res = 1;
                }
            }

            // Consume digits from s2
            if (diff >= 0) {
                int num{0};
                for (int p{j}; p < m && isdigit(s2[p]); p++) {
                    num = num * 10 + (s2[p] - '0');
                    if (solve(i, p + 1, diff - num))
                        return res = 1;
                }
            }

            // Match a letter from s1
            if (diff < 0 && i < n && isalpha(s1[i]))
                return res = solve(i + 1, j, diff + 1);

            // Match a letter from s2
            if (diff > 0 && j < m && isalpha(s2[j]))
                return res = solve(i, j + 1, diff - 1);

            // Match both letters
            if (diff == 0 && i < n && j < m && isalpha(s1[i]) && s1[i] == s2[j])
                return res = solve(i + 1, j + 1, 0);

            return res = 0;
        };

        return solve(0, 0, 0);
    }
};
