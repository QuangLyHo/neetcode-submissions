class Solution {
    int dir[4][2] = {{1,0}, {-1,0}, {0,1}, {0,-1}};

public:
    void dfs(vector<vector<int>>& grid, int r, int c, int& a) {
        if (r < 0 || c < 0 || r >= grid.size() || c >= grid[0].size() || grid[r][c] == 0) return;
        
        a++;
        grid[r][c] = 0;

        for (int i = 0; i < 4; i++) {
            int nr = r + dir[i][0];
            int nc = c + dir[i][1];
            
            dfs(grid, nr, nc, a);
        }
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        int maxArea = 0;

        for (int row = 0; row < rows; row++) {
            for (int col = 0; col < cols; col++) {

                if (grid[row][col] == 1) {
                    int area = 0;
                    dfs(grid, row, col, area);

                    maxArea = max(maxArea, area);
                }
            }
        }

        return maxArea;
    }
};
