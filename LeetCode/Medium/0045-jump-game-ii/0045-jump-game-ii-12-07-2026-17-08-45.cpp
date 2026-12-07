class Solution {
public:
    int jump(vector<int>& nums) {
        int jumps{0}, end{0}, maxi{0};
        for (int i{0}; i < static_cast<int>(nums.size()) - 1; i++) {
            maxi = max(maxi, i + nums[i]);
            if (i == end) {
                ++jumps;
                end = maxi;
            }
        }
        return jumps;
    }
};
