
class Solution {
public:
    int n;
    vector<vector<int>> id;
    vector<int> area;
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
    int dfs(int i, int j, vector<vector<int>>& grid, int islandId) {
        if (i < 0 || j < 0 || i >= n || j >= n)
            return 0;
        if (grid[i][j] == 0 || id[i][j] != 0)
            return 0;
        id[i][j] = islandId;
        int count = 1;
        for (int k = 0; k < 4; k++) {
            count += dfs(i + dx[k], j + dy[k],
                         grid, islandId);
        }
        return count;
    }
    int largestIsland(vector<vector<int>>& grid) {
        n = grid.size();
        id.assign(n, vector<int>(n, 0));
        area.push_back(0);
        int islandId = 0;
        int ans = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 1 && id[i][j] == 0) {
                    islandId++;
                    int size = dfs(i, j, grid, islandId);
                    area.push_back(size);
                    ans = max(ans, size);
                }
            }
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0) {
                    unordered_set<int> seen;
                    int total = 1;
                    for (int k = 0; k < 4; k++) {
                        int x = i + dx[k];
                        int y = j + dy[k];
                        if (x >= 0 && y >= 0 &&
                            x < n && y < n) {
                            int idValue = id[x][y];
                            if (idValue != 0 &&
                                seen.insert(idValue).second) {
                                total += area[idValue];
                            }
                        }
                    }
                    ans = max(ans, total);
                }
            }
        }
        return ans;
    }
};
