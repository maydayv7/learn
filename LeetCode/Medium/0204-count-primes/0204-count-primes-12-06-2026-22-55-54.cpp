// Sieve of Eratosthenes
class Solution {
public:
    int countPrimes(int n) {
        if (n <= 2)
            return 0;

        // composite[x / 2] -> odd number x
        vector<bool> composite(n / 2, false);
        for (int p{3}; 1LL * p * p < n; p += 2) {
            if (composite[p / 2])
                continue;

            for (long long x{1LL * p * p}; x < n; x += 2 * p)
                composite[x / 2] = true;
        }

        int count = 1; // Include 2
        for (int x = 3; x < n; x += 2)
            if (!composite[x / 2])
                ++count;

        return count;
    }
};
