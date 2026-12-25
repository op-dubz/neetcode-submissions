#define pii pair<int,int> 
#define mp make_pair
#define ff first
#define ss second 
class Solution {
public:
    
    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int n = heights.size(), m = heights[0].size(); 
        vector<vector<bool>> visited[2]; 
        vector<vector<int>> res; 
        for (int i = 0; i < 2; i++) visited[i] = vector<vector<bool>>(n, vector<bool>(m, false)); 
        vector<pii> atlantic, pacific; 
        for (int i = 0; i < m; i++) {
            atlantic.push_back(mp(n-1, i)); 
            pacific.push_back(mp(0, i)); 
        }
        for (int i = 1; i < n; i++) {
            pacific.push_back(mp(i, 0)); 
            atlantic.push_back(mp(n-i-1, m-1)); 
        }
        int dr[4] = {0, 0, 1, -1}; 
        int dc[4] = {1, -1, 0, 0}; 
        auto dfs = [&](int cur, vector<pii>& points){
            auto inbounds = [&](int r, int c) {
                return r >= 0 && c >= 0 && r < n && c < m; 
            }; 
            auto go = [&](this auto& self, int r, int c) -> void {
                visited[cur][r][c] = true; 
                for (int i = 0; i < 4; i++) {
                    int rr = r + dr[i], cc = c + dc[i]; 
                    if (inbounds(rr, cc) && !visited[cur][rr][cc] && heights[r][c] <= heights[rr][cc]) {
                        self(rr, cc); 
                    }
                }
            }; 
            for (pii i : points) {
                if (!visited[cur][i.ff][i.ss]) go(i.ff, i.ss); 
            }
        }; 
        dfs(0, atlantic); 
        dfs(1, pacific); 
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (visited[0][i][j] && visited[1][i][j]) res.push_back(vector<int>{i, j}); 
            }
        }
        return res; 
    }
};
