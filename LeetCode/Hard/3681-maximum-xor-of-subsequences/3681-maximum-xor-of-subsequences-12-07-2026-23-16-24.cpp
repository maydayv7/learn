class Solution {
public:
    int maxXorSubsequences(vector<int>& nums) {
        // basis[b] -> number whose highest set bit is b
        int basis[30] = {};
        for (int x : nums) {
            for (int b{29}; b >= 0; b--) {
                // Skip if bit b unset
                if ((x & (1 << b)) == 0)
                    continue;

                // Store x if empty
                if (basis[b] == 0) {
                    basis[b] = x;
                    break;
                }

                // Cancel bit b
                x ^= basis[b];
            }
        }

        int answer{0};
        for (int b = 29; b >= 0; --b)
            answer = max(answer, answer ^ basis[b]);
        return answer;
    }
};
