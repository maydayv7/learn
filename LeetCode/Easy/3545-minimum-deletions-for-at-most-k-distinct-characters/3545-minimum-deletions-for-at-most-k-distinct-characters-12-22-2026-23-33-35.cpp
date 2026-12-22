class Solution {
public:
    int minDeletion(string s, int k) {
        array<int, 26> freq{};
        for (char c : s)
            freq[c - 'a']++;
        sort(freq.rbegin(), freq.rend());
        int ans{0};
        for (int i{k}; i < 26; i++)
            ans += freq[i];
        return ans;
    }
};
