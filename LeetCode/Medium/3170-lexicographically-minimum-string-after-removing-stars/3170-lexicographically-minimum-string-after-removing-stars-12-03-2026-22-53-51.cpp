class Solution {
public:
    string clearStars(string s) {
        vector<int> pos[26];
        for (int i{0}; i < static_cast<int>(s.size()); i++) {
            if (s[i] == '*') {
                for (int j{0}; j < 26; j++) {
                    if (!pos[j].empty()) {
                        s[pos[j].back()] = '*';
                        pos[j].pop_back();
                        break;
                    }
                }
            } else
                pos[s[i] - 'a'].push_back(i);
        }

        string ans;
        for (auto c : s) {
            if (c != '*')
                ans += c;
        }
        return ans;
    }
};
