class Solution {
public:
    int maxPalindromes(string s, int k) {
        int n{static_cast<int>(s.size())};

        auto isPalindrome = [&](int l, int r) -> bool {
            while (l < r) {
                if (s[l] != s[r])
                    return false;
                ++l;
                --r;
            }
            return true;
        };

        int ans{0}, i{0};
        while (i + k <= n) {
            if (isPalindrome(i, i + k - 1)) {
                ++ans;
                i += k;
            } else if (i + k < n && isPalindrome(i, i + k)) {
                ++ans;
                i += k + 1;
            } else
                ++i;
        }
        return ans;
    }
};