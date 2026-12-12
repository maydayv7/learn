class Solution {
public:
    vector<int> maximumMEX(vector<int>& nums) {
        int n{static_cast<int>(nums.size())};
        vector<int> freq(1e5 + 2, 0);
        for (int x : nums)
            freq[x]++;

        vector<int> ans;
        int i{0};
        while (i < n) {
            int mex{0};
            while (freq[mex] > 0)
                mex++;

            set<int> seen;
            while (i < n) {
                int x{nums[i++]};
                freq[x]--;

                if (x < mex)
                    seen.insert(x);

                if (static_cast<int>(seen.size()) == mex)
                    break;
            }

            ans.push_back(mex);
        }

        return ans;
    }
};
