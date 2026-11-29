class Solution {
public:
    vector<int> parent, sz;

    int find(int x) {
        if (parent[x] != x)
            parent[x] = find(parent[x]);
        return parent[x];
    }

    void unite(int x, int y) {
        x = find(x);
        y = find(y);

        if (x == y) return;

        if (sz[x] < sz[y])
            swap(x, y);

        parent[y] = x;
        sz[x] += sz[y];
    }

    vector<bool> friendRequests(int n, vector<vector<int>>& restrictions,
                               vector<vector<int>>& requests) {

        parent.resize(n);
        sz.assign(n, 1);

        iota(parent.begin(), parent.end(), 0);

        vector<bool> ans;

        for (auto &req : requests) {
            int u = find(req[0]);
            int v = find(req[1]);

            if (u == v) {
                ans.push_back(true);
                continue;
            }

            bool valid = true;

            for (auto &r : restrictions) {
                int x = find(r[0]);
                int y = find(r[1]);

                if ((x == u && y == v) ||
                    (x == v && y == u)) {
                    valid = false;
                    break;
                }
            }

            if (valid) {
                unite(u, v);
                ans.push_back(true);
            } else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};