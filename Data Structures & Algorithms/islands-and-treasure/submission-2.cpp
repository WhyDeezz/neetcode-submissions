class Solution {
public:
    queue<pair<int,int>> q;

    void bfs(vector<vector<int>>& grid) {

        vector<pair<int,int>> directions = {
            {1, 0}, {-1, 0}, {0, 1}, {0, -1}
        };

        while (!q.empty()) {

            auto [r, c] = q.front();
            q.pop();

            for (auto [dr, dc] : directions) {

                int nr = r + dr;
                int nc = c + dc;

                if (
                    nr < 0 || nr >= grid.size() ||
                    nc < 0 || nc >= grid[0].size() ||
                    grid[nr][nc] != INT_MAX
                ) {
                    continue;
                }

                grid[nr][nc] = grid[r][c] + 1;
                q.push({nr, nc});
            }
        }
    }

    void islandsAndTreasure(vector<vector<int>>& grid) {

        if (grid.empty()) return;

        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {

                if (grid[i][j] == 0) {
                    q.push({i, j});
                }
            }
        }

        bfs(grid);
    }
};