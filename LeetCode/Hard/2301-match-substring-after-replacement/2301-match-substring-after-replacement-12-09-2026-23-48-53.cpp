class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n{static_cast<int>(s.size())}, m{static_cast<int>(sub.size())};
        bool allowed[128][128]{};
        for (const auto& pair : mappings)
            allowed[pair[0]][pair[1]] = true;

        for (int i{0}; i + m <= n; ++i) {
            int j{0};
            for (; j < m; ++j) {
                char from{sub[j]};
                char to{s[i + j]};
                if (from != to && !allowed[from][to])
                    break;
            }

            if (j == m)
                return true;
        }
        return false;
    }
};
