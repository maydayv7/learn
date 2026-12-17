class Solution {
public:
    int minimizeSet(int divisor1, int divisor2, int uniqueCnt1,
                    int uniqueCnt2) {
        long long total{uniqueCnt1 + uniqueCnt2};
        long long l{total}, r{2 * total};
        while (l < r) {
            long long m{l + (r - l) / 2};

            long long cnt1{m - m / divisor1};
            long long cnt2{m - m / divisor2};
            long long cnt{m - m / lcm(1LL * divisor1, divisor2)};

            if (cnt1 >= uniqueCnt1 && cnt2 >= uniqueCnt2 && cnt >= total)
                r = m;
            else
                l = m + 1;
        }
        return static_cast<int>(l);
    }
};
