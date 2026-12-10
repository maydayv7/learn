class Solution {
public:
    vector<int> arrayChange(vector<int>& nums,
                            vector<vector<int>>& operations) {
        unordered_map<int, int> pos;
        for (int i{0}; i < static_cast<int>(nums.size()); i++)
            pos[nums[i]] = i;

        for (const auto& op : operations) {
            int oldv{op[0]}, newv{op[1]};
            int idx{pos[oldv]};
            nums[idx] = newv;
            pos.erase(oldv);
            pos[newv] = idx;
        }
        return nums;
    }
};
