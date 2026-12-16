class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n{static_cast<int>(nums.size())};
        int prev{0}, len{1}, dp{1}, ans{1};

        for (int i{1}; i < n; i++) {
            bool inc{nums[i] >= nums[i - 1]};
            dp = inc ? dp + 1 : 2;

            if (i >= 2 && nums[i - 2] <= nums[i])
                dp = max(dp, prev + 2);

            ans = max({ans, dp, len + 1});

            prev = len;
            len = inc ? len + 1 : 1;
        }

        return ans;
    }
};