class Solution {
public:
    vector<int> rx = {1, -1, 0, 0};
    vector<int> ry = {0, 0, 1, -1};

    int bfs(int i, int j, vector<vector<int>>& grid) {
        queue<pair<int, int>> p;
        p.push({i, j});
        grid[i][j] = 0;
        int count = 0;

        while (!p.empty()) {
            auto [x, y] = p.front();
            p.pop();
            count += 1;

            for (int i = 0; i < 4; i++) {
                int nx = x + rx[i];
                int ny = y + ry[i];

                if (nx >= 0 and nx < grid.size() and 
                    ny >= 0 and ny < grid[x].size() and
                    grid[nx][ny] == 1) {
                    grid[nx][ny] = 0;
                    p.push({nx, ny});
                }
            }
        }

        return count;
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int m = 0;

        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                if (grid[i][j] == 1) {
                    m = max(m, bfs(i, j, grid));
                }
            }
        }

        return m;
    }
};
