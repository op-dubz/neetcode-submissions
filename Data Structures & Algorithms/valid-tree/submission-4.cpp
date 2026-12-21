class Solution {
public:
    bool validTree(int n, vector<vector<int>>& edges) {
        vector<vector<int>> adj(n, vector<int>(0, 0)); 
        for (vector<int> i : edges) {
            adj[i[0]].push_back(i[1]); 
            adj[i[1]].push_back(i[0]); 
        }
        if (edges.empty()) return true; 
        vector<bool> visited(n, false); 
        queue<int> q; 
        q.push(1); 
        while (!q.empty()) {
            int c = q.front(); q.pop(); 
            if (visited[c]) return false; 
            visited[c] = true; 
            for (int i : adj[c]) {
                if (!visited[i]) {
                    q.push(i); 
                }
            }
        }
        for (int i = 0; i < n; i++) {
            if (!visited[i]) return false; 
        }
        return true; 
    }
};
