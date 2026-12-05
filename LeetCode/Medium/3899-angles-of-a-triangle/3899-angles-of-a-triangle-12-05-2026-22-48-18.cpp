class Solution {
public:
    vector<double> internalAngles(vector<int>& sides) {
        sort(sides.begin(), sides.end());
        double a = sides[0], b = sides[1], c = sides[2];
        if (a + b <= c)
            return {};

        const double deg = 180.0 / acos(-1.0);
        auto angle = [&](const double& opposite, const double& x,
                         const double& y) {
            double cosine =
                (x * x + y * y - opposite * opposite) / (2.0 * x * y);

            // Guard against floating-point rounding outside [-1, 1]
            cosine = clamp(cosine, -1.0, 1.0);
            return acos(cosine) * deg;
        };
        return {angle(a, b, c), angle(b, a, c), angle(c, a, b)};
    }
};
