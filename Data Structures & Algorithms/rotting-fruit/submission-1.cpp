class Solution {
    int dir[4][2] = {{1,0}, {-1, 0}, {0,1}, {0,-1}};
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int rows = grid.size(), cols = grid[0].size();
        int freshOranges = 0;
        queue<pair<int, int>> q;
        
        for (int row = 0; row < rows; row++) {
            for (int col = 0; col < cols; col++) {
                if (grid[row][col] == 2) q.push({row, col});
                if (grid[row][col] == 1) freshOranges++;
            }
        }

        int minutes = 0;
        while (!q.empty() && freshOranges > 0) {
            int size = q.size();
            for (int i = 0; i < size; i++) {
                auto node = q.front(); q.pop();
                int r = node.first, c = node.second;

                for (int i = 0; i < 4; i++) {
                    int nr = r + dir[i][0];
                    int nc = c + dir[i][1];
                    if (nr >= 0 && nr < rows
                        && nc >= 0 && nc < cols
                        && grid[nr][nc] == 1) {
                            
                            grid[nr][nc] = 2;
                            freshOranges--;
                            q.push({nr, nc});
                        }   
                }
            }
            minutes++;
        }

        if (freshOranges > 0) return -1;

        return minutes;
    }
};
/*
Output: 2
    [2,2,2]
    [2,2,2]
    [0,2,2]
    minutes = 1; q: {2,1}, {1,2},| {1,1}, {0,2}; q.size:4
*/