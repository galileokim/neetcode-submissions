class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int count = 0;
        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[i].size(); j++) {
                if (grid[i][j] == '1') {
                    count += 1;
                    search(i,j,grid);
                }
            }    
        }
        
        return count;
    }

    void search(int i, int j, vector<vector<char>>& grid) {
        if (i > 0 && grid[i-1][j] == '1') {
            grid[i-1][j] = '0';
            search(i-1, j, grid);
        }
        if (i < grid.size() - 1 && grid[i+1][j] == '1') {
            grid[i+1][j] = '0';
            search(i+1, j, grid);
        }
        if (j > 0 && grid[i][j-1] == '1') {
            grid[i][j-1] = '0';
            search(i, j-1, grid);
        }
        if (j < grid[i].size() - 1 && grid[i][j+1] == '1') {
            grid[i][j+1] = '0';
            search(i, j+1, grid);
        }
    }
};
