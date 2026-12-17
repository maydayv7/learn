class Solution {
public:
    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                                vector<vector<int>>& requests) {
        vector<int> parent(n), size(n, 1);
        for (int i{0}; i < n; i++)
            parent[i] = i;
        vector<bool> ans;

        // DSU
        auto find = [&](int x) {
            while (x != parent[x]) {
                parent[x] = parent[parent[x]];
                x = parent[x];
            }
            return x;
        };

        for (const auto& req : requests) {
            int u{find(req[0])}, v{find(req[1])};

            if (u == v) {
                ans.push_back(true);
                continue;
            }

            bool allowed{true};
            for (const auto& r : restrictions) {
                int a{find(r[0])}, b{find(r[1])};
                if ((a == u && b == v) || (a == v && b == u)) {
                    allowed = false;
                    break;
                }
            }

            ans.push_back(allowed);
            if (!allowed)
                continue;

            // Union by size
            if (size[u] < size[v])
                swap(u, v);

            parent[v] = u;
            size[u] += size[v];
        }

        return ans;
    }
};
