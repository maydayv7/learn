class Solution {
public:
    bool canMakeSubsequence(const std::string& s, const std::string& t) {
        if (s.size() > t.size())
            return false;

        int n{static_cast<int>(s.size())}, exact{0}, change{0};
        for (char c : t) {
            if (s[change] == c)
                ++change;
            change = std::max(change, exact + 1);

            if (s[exact] == c)
                ++exact;

            if (change == n)
                return true;
        }
        return false;
    }
};