#define pii pair<int,int> 
#define inf 2147483647
#define mp make_pair
#define ff first 
#define ss second 
class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        int n = grid.size(), m = grid[0].size(); 
        int dr[4] = {0,0,1,-1};
        int dc[4] = {1,-1,0,0}; 
        queue<pair<int, pii>> q; 
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 0) q.push(mp(i, mp(j, -1))); 
            }
        } 
        auto inbounds = [&](int rr, int cc) {
            return rr >= 0 && cc >= 0 && rr < n && cc < m; 
        };
        while (!q.empty()) {
            pair<int, pii> cur = q.front(); q.pop(); 
            if (grid[cur.ff][cur.ss.ff] != inf && grid[cur.ff][cur.ss.ff] != 0) continue; 
            cur.ss.ss++; 
            grid[cur.ff][cur.ss.ff] = cur.ss.ss; 
            for (int i = 0; i < 4; i++) {
                int r = dr[i] + cur.ff, c = dc[i] + cur.ss.ff; 
                if (inbounds(r, c) && grid[r][c] == inf) {
                    q.push(mp(r, mp(c, cur.ss.ss)));
                }
            }
        }
    }
};
