class Solution {
public:
    vector<int> rx = {1, -1, -1, 1};
    vector<int> ry = {0, 1, -1, -1};

    int bfs(int i, int j, vector<vector<int>>& grid) {
        queue<vector<int>> p;
        p.push({i, j});
        grid[i][j] = 0;
        int count = 0;

        while (!p.empty()) {
            vector<int> c = p.front();
            int x = c[0];
            int y = c[1];
            p.pop();
            count += 1;

            for (int i = 0; i < 4; i++) {
                x += rx[i];
                y += ry[i];

                if (x >= 0 and x < grid.size() and 
                    y >= 0 and y < grid[x].size() and
                    grid[x][y] == 1) {
                    grid[x][y] = 0;
                    p.push({x, y});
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
