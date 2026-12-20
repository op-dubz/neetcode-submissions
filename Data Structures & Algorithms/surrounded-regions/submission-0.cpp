#define pii pair<int,int> 
#define ff first 
#define ss second 
#define mp make_pair 
class Solution {
public:
    void solve(vector<vector<char>>& board) {
        int n = board.size(), m = board[0].size(); 
        vector<vector<bool>> visited(n, vector<bool>(m, false)); 
        int dr[4] = {0, 0, 1, -1}; 
        int dc[4] = {-1, 1, 0, 0}; 
        auto inbounds = [&](pii b) {
            return b.ff >= 0 && b.ss >= 0 && b.ff < n && b.ss < m; 
        }; 
        auto bfs = [&](pii s) {
            queue<pii> q; 
            q.push(s); 
            while (!q.empty()) {
                pii a = q.front(); q.pop(); 
                visited[a.ff][a.ss] = true; 
                for (int i = 0; i < 4; i++) {
                    pii c = mp(a.ff + dr[i], a.ss + dc[i]);  
                    if (inbounds(c) && !visited[c.ff][c.ss] && board[c.ff][c.ss] == 'O') {
                        q.push(c); 
                    }
                }
            }
        }; 
        for (int i = 0; i < n; i++) {
            if (board[i][0] == 'O') bfs(mp(i, 0)); 
            if (board[i][m-1] == 'O') bfs(mp(i, m-1)); 
        }
        for (int i = 0; i < m; i++) {
            if (board[0][i] == 'O') bfs(mp(0, i)); 
            if (board[n-1][i] == 'O') bfs(mp(n-1, i)); 
        }
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (board[i][j] == 'O' && !visited[i][j]) {
                    board[i][j] = 'X'; 
                }
            }
        }
    }
};
