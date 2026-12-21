class Solution {
public:
    int minStickers(vector<string>& stickers, string target) {
        int n{static_cast<int>(target.size())};
        int m{static_cast<int>(stickers.size())};

        vector<array<int, 26>> freq(m);
        for (int i{0}; i < m; i++) {
            for (auto c : stickers[i])
                freq[i][c - 'a']++;
        }

        sort(target.begin(), target.end());
        unordered_map<string, int> dp;
        dp[""] = 0;
        function<int(const string&)> solve = [&](const string& rem) -> int {
            auto it{dp.find(rem)};
            if (it != dp.end())
                return it->second;

            int ans{n + 1};
            for (int i{0}; i < m; i++) {
                if (!freq[i][rem[0] - 'a'])
                    continue;

                auto cnt{freq[i]};
                string rems{""};
                for (auto c : rem) {
                    if (cnt[c - 'a'])
                        cnt[c - 'a']--;
                    else
                        rems += c;
                }
                ans = min(ans, 1 + solve(rems));
            }
            return dp[rem] = ans;
        };

        int ans{solve(target)};
        return ans > n ? -1 : ans;
    }
};
