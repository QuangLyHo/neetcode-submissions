class Solution {
    int dir[4][2] = {{1,0}, {-1,0}, {0,1}, {0,-1}};
public:
    void bfs(vector<vector<int>>& grid, int r, int c, int& a) {
        queue<pair<int,int>> q;
        q.push({r, c});
        grid[r][c] = 0;

        while (!q.empty()) {
            auto v = q.front(); q.pop();
            int row = v.first, col = v.second;
            a++;

            for (int i = 0; i < 4; i++) {
                int nr = row + dir[i][0];
                int nc = col + dir[i][1];

                if (nr >= 0 && nc >= 0 && nr < grid.size() 
                    && nc < grid[0].size() && grid[nr][nc] == 1) {
                        q.push({nr, nc});
                        grid[nr][nc] = 0;
                }
            }
        }
    }

    int maxAreaOfIsland(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        int maxArea = 0;

        for (int row = 0; row < rows; row++) {
            for (int col = 0; col < cols; col++) {
                
                if (grid[row][col] == 1) {
                    int area = 0;
                    bfs(grid, row, col, area);

                    maxArea = max(maxArea, area);
                }
            }
        }

        return maxArea;
    }
};
