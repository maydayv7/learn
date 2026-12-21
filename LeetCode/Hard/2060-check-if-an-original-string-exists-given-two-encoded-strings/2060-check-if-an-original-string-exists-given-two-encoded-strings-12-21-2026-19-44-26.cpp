class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n{static_cast<int>(s1.size())};
        int m{static_cast<int>(s2.size())};

        auto minLength = [](const string& s) {
            int sum{0};
            for (char c : s)
                sum += isdigit(c) ? c - '0' : 1;
            return sum;
        };

        if (minLength(s1) % 9 != minLength(s2) % 9)
            return false;

        while (n && m && isalpha(s1[n - 1]) && isalpha(s2[m - 1])) {
            if (s1[n - 1] != s2[m - 1])
                return false;
            n--;
            m--;
        }

        vector<bitset<223>> seen((n + 1) * (m + 1));

        function<bool(int, int, int)> solve = [&](int i, int j, int diff) {
            if (i == n && j == m)
                return diff == 0;

            int idx{(diff + 999) / 9};
            auto& row{seen[i * (m + 1) + j]};

            if (row[idx])
                return false;
            row[idx] = true;

            if (diff <= 0 && i < n && isdigit(s1[i])) {
                int num{0};
                for (int p{i}; p < n && isdigit(s1[p]); p++) {
                    num = num * 10 + s1[p] - '0';

                    if (solve(p + 1, j, diff + num))
                        return true;
                }
            } else if (diff >= 0 && j < m && isdigit(s2[j])) {
                int num{0};
                for (int p{j}; p < m && isdigit(s2[p]); p++) {
                    num = num * 10 + s2[p] - '0';

                    if (solve(i, p + 1, diff - num))
                        return true;
                }
            } else if (diff < 0 && i < n)
                return solve(i + 1, j, diff + 1);
            else if (diff > 0 && j < m)
                return solve(i, j + 1, diff - 1);
            else if (diff == 0 && i < n && j < m && s1[i] == s2[j])
                return solve(i + 1, j + 1, 0);

            return false;
        };

        return solve(0, 0, 0);
    }
};
