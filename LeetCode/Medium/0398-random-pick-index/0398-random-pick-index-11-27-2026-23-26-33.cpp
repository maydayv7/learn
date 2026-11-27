/**
 * Solution object will be instantiated and called as such:
 * Solution* obj = new Solution(nums);
 * int param_1 = obj->pick(target);
 */

class Solution {
public:
    unordered_map<int, vector<int>> v;

    Solution(vector<int>& nums) {
        for (int i = 0; i < nums.size(); i++) {
            v[nums[i]].push_back(i);
        }
    }

    int pick(int target) {
        int nos = v[target].size();
        int r = rand() % nos;
        return v[target][r];
    }
};
