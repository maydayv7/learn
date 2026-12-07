class Solution {
public:
    int minimumBuckets(const string& hamsters) {
        int n{static_cast<int>(hamsters.size())}, count{0}, prev{-2};
        for (int i{0}; i < n; i++) {
            if (hamsters[i] != 'H')
                continue;

            if (prev == i - 1)
                continue;

            if (i + 1 < n && hamsters[i + 1] == '.')
                prev = i + 1;
            else if (i > 0 && hamsters[i - 1] == '.')
                prev = i - 1;
            else
                return -1;

            count++;
        }

        return count;
    }
};