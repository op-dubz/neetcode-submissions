class Solution {
public:
    vector<vector<int>> e;
    bool visited[2000] = {}; 
    void dfs(int cur) {
        visited[cur] = true; 
        for (int i : e[cur]) {
            if (!visited[i]) dfs(i); 
        }
    }
    int countComponents(int n, vector<vector<int>>& edges) { 
        e.resize(n); 
        for (vector<int>& edge : edges) {
            e[edge[0]].push_back(edge[1]);
            e[edge[1]].push_back(edge[0]);
        }
        int res = 0; 
        for (int i = 0; i < n; i++) {
            if (!visited[i]) {
                dfs(i); 
                res++; 
            }
        }
        return res; 
    }
};
