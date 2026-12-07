class Solution {
public:
    vector<int> secondGreaterElement(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        vector<int> ans(n, -1);
        vector<int> first, second; // Decreasing stacks

        for (int i = 0; i < n; ++i) {
            while (!second.empty() && nums[second.back()] < nums[i]) {
                ans[second.back()] = nums[i];
                second.pop_back();
            }

            int split = static_cast<int>(first.size());
            while (split > 0 && nums[first[split - 1]] < nums[i])
                --split;
            second.insert(second.end(), first.begin() + split, first.end());
            first.resize(split);

            first.push_back(i);
        }

        return ans;
    }
};
