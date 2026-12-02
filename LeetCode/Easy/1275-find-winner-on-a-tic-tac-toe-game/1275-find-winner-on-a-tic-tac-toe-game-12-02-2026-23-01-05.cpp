class Solution {
public:
    string tictactoe(vector<vector<int>>& moves) {
        vector<int> rows(3, 0), cols(3, 0);
        int n{static_cast<int>(moves.size())}, d1{0}, d2{0};

        for (int i = 0; i < n; ++i) {
            int r = moves[i][0], c = moves[i][1];
            int m = (i % 2 == 0) ? 1 : -1;
            rows[r] += m;
            cols[c] += m;
            if (r == c) d1 += m;
            if (r + c == 2) d2 += m;
            if (rows[r] == 3 * m || cols[c] == 3 * m || d1 == 3 * m || d2 == 3 * m) {
                return (m == 1) ? "A" : "B";
            }
        }

        return (n == 9) ? "Draw" : "Pending";
    }
};
