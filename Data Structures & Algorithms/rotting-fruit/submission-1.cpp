#define ff first
#define ss second
#define mp make_pair
#define pii pair<int,int> 
class Solution {
public:
    int orangesRotting(vector<vector<int>>& grid) {
        int res = 0, fresh = 0; 
        int n = grid.size(), m = grid[0].size(); 
        queue<pair<int, pii>> q; 
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == 1) fresh++; 
                if (grid[i][j] == 2) q.push(mp(i, mp(j, 0))); 
            }
        } 
        auto inbounds = [&](int r, int c) {
            return r >= 0 && c >= 0 && r < n && c < m; 
        }; 
        int dr[4] = {0, 0, 1, -1}, dc[4] = {1, -1, 0, 0}; 
        while (!q.empty()) {
            pair<int, pii> cur = q.front(); q.pop(); 
            cur.ss.ss++; 
            for (int i = 0; i < 4; i++) {
                int rr = dr[i] + cur.ff, cc = dc[i] + cur.ss.ff; 
                if (inbounds(rr, cc) && grid[rr][cc] == 1) {
                    grid[rr][cc] = 2; 
                    q.push(mp(rr, mp(cc, cur.ss.ss))); 
                    res = max(res, cur.ss.ss); 
                    fresh--; 
                }
            }
        }
        if (fresh != 0) return -1; 
        return res; 
    }
};
