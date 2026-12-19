
class Solution {
public:
    int minimumCost(vector<int>& start, vector<int>& target,
                    vector<vector<int>>& specialRoads) {

        int n = specialRoads.size();

        vector<vector<int>> points;

        points.push_back(start);
        points.push_back(target);

        for (auto &road : specialRoads) {
            points.push_back({road[0], road[1]});
            points.push_back({road[2], road[3]});
        }

        int m = points.size();

        auto dist = [&](int i, int j) {
            return abs(points[i][0] - points[j][0]) +
                   abs(points[i][1] - points[j][1]);
        };

        vector<int> d(m, INT_MAX);
        vector<bool> visited(m, false);

        d[0] = 0;

        priority_queue<
            pair<int, int>,
            vector<pair<int, int>>,
            greater<pair<int, int>>
        > pq;

        pq.push({0, 0});

        while (!pq.empty()) {
            auto [cost, u] = pq.top();
            pq.pop();

            if (visited[u]) continue;

            visited[u] = true;

            if (u == 1) {
                return cost;
            }

            for (int v = 0; v < m; v++) {
                int newCost = cost + dist(u, v);

                if (newCost < d[v]) {
                    d[v] = newCost;
                    pq.push({newCost, v});
                }
            }

            for (int i = 0; i < n; i++) {
                int sx = specialRoads[i][0];
                int sy = specialRoads[i][1];

                if (points[u][0] == sx &&
                    points[u][1] == sy) {

                    int v = 3 + 2 * i;
                    int newCost = cost + specialRoads[i][4];

                    if (newCost < d[v]) {
                        d[v] = newCost;
                        pq.push({newCost, v});
                    }
                }
            }
        }

        return d[1];
    }
};
