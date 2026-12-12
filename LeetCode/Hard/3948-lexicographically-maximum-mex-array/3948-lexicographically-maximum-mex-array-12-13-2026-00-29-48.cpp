class Solution {
public:
    vector<int> maximumMEX(vector<int>& nums) {
        int n{static_cast<int>(nums.size())};
        vector<int> freq(n + 1, 0);
        for (int x : nums)
            if (x < n)
                freq[x]++;

        vector<int> ans;
        int i{0};
        while (i < n) {
            int mex{0};
            while (freq[mex] > 0)
                mex++;

            vector<bool> seen(mex, false);
            int need{mex};
            while (i < n) {
                int x{nums[i++]};
                if (x < n)
                    freq[x]--;

                if (x < mex && !seen[x]) {
                    seen[x] = true;
                    need--;
                }

                if (need == 0)
                    break;
            }

            ans.push_back(mex);
        }

        return ans;
    }
};
