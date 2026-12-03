class Solution {
public:
    string clearStars(string s) {
        priority_queue<pair<char, int>, vector<pair<char, int>>, greater<pair<char, int>>> pq;

        for (int i{0}; i < static_cast<int>(s.size()); i++) {
            if (s[i] == '*') {
                int idx = -pq.top().second;
                pq.pop();
                s[idx] = '*';
            } else
                pq.push({s[i], -i});
        }

        string ans;
        for (char c : s) {
            if (c != '*')
                ans += c;
        }
        return ans;
    }
};
