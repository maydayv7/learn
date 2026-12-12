class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int first{0}, second{0};
        for (int x : nums) {
            x = abs(x);
            if (x > first) {
                second = first;
                first = x;
            } else if (x > second)
                second = x;
        }

        return 100000LL * first * second;
    }
};
