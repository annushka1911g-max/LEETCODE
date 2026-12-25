
class Solution {
public:
    int m, n;
    vector<vector<int>> visited;
    vector<pair<int,int>> borders;
    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};
    void dfs(int r, int c, vector<vector<int>>& grid,
             int originalColor) {
        visited[r][c] = 1;
        int same = 0;
        for (int k = 0; k < 4; k++) {
            int nr = r + dx[k];
            int nc = c + dy[k];
            if (nr >= 0 && nc >= 0 &&
                nr < m && nc < n &&
                grid[nr][nc] == originalColor) {
                same++;
                if (!visited[nr][nc]) {
                    dfs(nr, nc, grid, originalColor);
                }
            }
        }
        if (same < 4) {
            borders.push_back({r, c});
        }
    }
    vector<vector<int>> colorBorder(vector<vector<int>>& grid,
                                    int row, int col, int color) {

        m = grid.size();
        n = grid[0].size();
        visited.assign(m, vector<int>(n, 0));
        borders.clear();
        int originalColor = grid[row][col];
        dfs(row, col, grid, originalColor);
        for (auto &p : borders) {
            grid[p.first][p.second] = color;
        }
        return grid;
    }
};
