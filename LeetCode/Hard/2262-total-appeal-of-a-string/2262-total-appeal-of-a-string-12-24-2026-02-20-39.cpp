class Solution {
public:
    long long appealSum(string s) {
        vector<int> last(26, -1);
        long long curr{0}, ans{0};
        // dp[i] = dp[i-1] + i - last[s[i]]
        for (int i{0}; i < static_cast<int>(s.size()); i++) {
            int c = s[i] - 'a';
            curr += i - last[c];
            ans += curr;
            last[c] = i;
        }
        return ans;
    }
};