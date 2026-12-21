class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n{static_cast<int>(s1.size())};
        int m{static_cast<int>(s2.size())};
        constexpr int offset{1000};

        vector<vector<bitset<2001>>> failed(n + 1, vector<bitset<2001>>(m + 1));

        function<bool(int, int, int)> solve = [&](int i, int j, int diff) {
            if (i == n && j == m)
                return diff == 0;

            auto& seen{failed[i][j]};
            if (seen[diff + offset])
                return false;

            if (diff <= 0 && i < n && isdigit(s1[i])) {
                int num{0};
                for (int p{i}; p < n && isdigit(s1[p]); p++) {
                    num = num * 10 + (s1[p] - '0');
                    if (solve(p + 1, j, diff + num))
                        return true;
                }
            } else if (diff >= 0 && j < m && isdigit(s2[j])) {
                int num{0};
                for (int p{j}; p < m && isdigit(s2[p]); p++) {
                    num = num * 10 + (s2[p] - '0');
                    if (solve(i, p + 1, diff - num))
                        return true;
                }
            } else if (diff < 0 && i < n) {
                if (solve(i + 1, j, diff + 1))
                    return true;
            } else if (diff > 0 && j < m) {
                if (solve(i, j + 1, diff - 1))
                    return true;
            } else if (diff == 0 && i < n && j < m && s1[i] == s2[j]) {
                if (solve(i + 1, j + 1, 0))
                    return true;
            }

            seen.set(diff + offset);
            return false;
        };

        return solve(0, 0, 0);
    }
};
