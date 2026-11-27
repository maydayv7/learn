/**
 * Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * int param_1 = obj->pick(target);
 */

class Solution {
    std::vector<int> nums;
    std::mt19937 rng{std::random_device{}()};

public:
    Solution(const std::vector<int>& input) : nums(input) {}

    int pick(int target) {
        int chosen = -1;
        int matches = 0;

        for (int i = 0; i < static_cast<int>(nums.size()); ++i) {
            if (nums[i] != target) continue;

            ++matches;
            std::uniform_int_distribution<int> draw(1, matches);
            if (draw(rng) == 1) chosen = i;
        }

        return chosen;
    }
};
