
class Solution {
public:
    int dr[4] = {0, 0, 1, -1}; 
    int dc[4] = {1, -1, 0, 0}; 
    bool visited[50][50] = {}; 
    vector<vector<int> > grid2; 
    bool inbounds(int r, int c, int rmax, int cmax) {
        return r >= 0 && c >= 0 && r < rmax && c < cmax; 
    }
    int dfs(int r, int c, int rmax, int cmax) {
        visited[r][c] = true; 
        int cur = 1; 
        for (int i = 0; i < 4; i++) {
            int row = dr[i] + r, col = c + dc[i]; 
            if (inbounds(row, col, rmax, cmax) && grid2[row][col] == 1 && !visited[row][col]) {
                cur += dfs(row, col, rmax, cmax); 
            }
        }
        return cur; 
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) { 
        grid2 = grid; 
        int n = grid.size(), m = grid[0].size(), res = 0; 
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (!visited[i][j] && grid[i][j] == 1) {
                    res = max(res, dfs(i, j, n, m)); 

                }
            }
        }
        return res; 
    }
};
