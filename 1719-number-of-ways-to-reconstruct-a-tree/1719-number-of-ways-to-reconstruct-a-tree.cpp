
class Solution {
public:
    int checkWays(vector<vector<int>>& pairs) {
        unordered_map<int, unordered_set<int>> adj;
        for (auto &p : pairs) {
            int u = p[0];
            int v = p[1];
            adj[u].insert(v);
            adj[v].insert(u);
        }

        int n = adj.size();
        int root = -1;
        int maxDegree = 0;
        for (auto &it : adj) {
            int node = it.first;
            int degree = it.second.size();
            if (degree > maxDegree) {
                maxDegree = degree;
                root = node;
            }
        }
        if (maxDegree != n - 1) {
            return 0;
        }
        int ans = 1;
        for (auto &it : adj) {
            int node = it.first;
            if (node == root)
                continue;
            int parent = -1;
            int parentDegree = INT_MAX;
            int degree = adj[node].size();
            for (int neighbor : adj[node]) {
                int neighborDegree = adj[neighbor].size();
                if (neighborDegree >= degree &&
                    neighborDegree < parentDegree) {
                    parent = neighbor;
                    parentDegree = neighborDegree;
                }
            }
            if (parent == -1) {
                return 0;
            }
            for (int neighbor : adj[node]) {
                if (neighbor == parent)
                    continue;
                if (!adj[parent].count(neighbor)) {
                    return 0;
                }
            }
            if (parentDegree == degree) {
                ans = 2;
            }
        }
        return ans;
    }
};
