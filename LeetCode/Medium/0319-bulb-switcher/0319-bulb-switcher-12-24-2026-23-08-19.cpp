class Solution {
public:
    int bulbSwitch(int n) {
        // Only perfect squares have an odd number of divisors
        return static_cast<int>(sqrt(n));
    }
};
