class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        set<pair<int, int>> vis;
        int count = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                if (grid[i][j] == '1' && !vis.contains({i, j})) {
                    count += 1;
                    search(i,j,vis,grid);
                }
            }    
        }
        
        return count;
    }

    void search(int i, int j, set<pair<int, int>>& vis, vector<vector<char>>& grid) {
        if (i > 0 && grid[i-1][j] == '1' && !vis.contains({i-1, j})) {
            vis.insert({i-1, j});
            search(i-1, j, vis, grid);
        }
        if (i < grid.size() - 1 && grid[i+1][j] == '1' && !vis.contains({i+1, j})) {
            vis.insert({i+1, j});
            search(i+1, j, vis, grid);
        }
        if (j > 0 && grid[i][j-1] == '1' && !vis.contains({i, j-1})) {
            vis.insert({i, j-1});
            search(i, j-1, vis, grid);
        }
        if (j < grid[i].size() - 1 && grid[i][j+1] == '1' && !vis.contains({i, j+1})) {
            vis.insert({i, j+1});
            search(i, j+1, vis, grid);
        }
    }
};
