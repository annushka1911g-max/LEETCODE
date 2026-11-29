
class DSU {
public:
    vector<int> parent, sz;

    DSU(int n) {
        parent.resize(n);
        sz.assign(n, 1);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }
    }

    
    int find(int x) {
        if (parent[x] != x) {
            parent[x] = find(parent[x]);
        }
        return parent[x];
    }

    
    void unite(int a, int b) {
        a = find(a);
        b = find(b);

        if (a == b) return;

        if (sz[a] < sz[b]) {
            swap(a, b);
        }

        parent[b] = a;
        sz[a] += sz[b];
    }
};

class Solution {
public:
    vector<bool> friendRequests(
        int n,
        vector<vector<int>>& restrictions,
        vector<vector<int>>& requests
    ) {
        DSU dsu(n);

        vector<bool> ans;

        for (auto& req : requests) {

            int u = req[0];
            int v = req[1];

            int pu = dsu.find(u);
            int pv = dsu.find(v);

            
            if (pu == pv) {
                ans.push_back(true);
                continue;
            }

            bool valid = true;

            
            for (auto& r : restrictions) {

                int x = dsu.find(r[0]);
                int y = dsu.find(r[1]);

                
                if ((pu == x && pv == y) ||
                    (pu == y && pv == x)) {

                    valid = false;
                    break;
                }
            }

            if (valid) {
                dsu.unite(pu, pv);
                ans.push_back(true);
            } 
            else {
                ans.push_back(false);
            }
        }

        return ans;
    }
};
