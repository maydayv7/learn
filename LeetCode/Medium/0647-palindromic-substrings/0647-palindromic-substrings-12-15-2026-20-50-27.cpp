class Solution {
public:
    int countSubstrings(string s) {
        int n{static_cast<int>(s.size())}, ans{0};

        auto expand = [&](int l, int r) {
            while (l >= 0 && r < n && s[l] == s[r]) {
                ++ans;
                --l;
                ++r;
            }
        };

        for (int i{0}; i < n; ++i) {
            expand(i, i);
            expand(i, i + 1);
        }

        return ans;
    }
};