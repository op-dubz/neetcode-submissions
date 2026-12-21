class Solution {
public:
    vector<int> findOrder(int numCourses, vector<vector<int>>& prerequisites) {
        vector<int> indegrees(numCourses, 0), res; 
        vector<vector<int>> adj(numCourses, vector<int>(0, 0));
        for (vector<int> i : prerequisites) {
            adj[i[1]].push_back(i[0]);  
        }
        for (int i = 0; i < numCourses; i++) {
            for (int j : adj[i]) {
                indegrees[j]++; 
            }
        }  
        queue<int> q; 
        for (int i = 0; i < numCourses; i++) {
            if (indegrees[i] == 0) q.push(i); 
        } 
        while (!q.empty()) {
            int cur = q.front(); q.pop(); 
            res.push_back(cur); 
            for (int i : adj[cur]) {
                indegrees[i]--; 
                if (indegrees[i] == 0) q.push(i); 
            }
        } 
        if (res.size() == numCourses) return res; 
        return vector<int>(0); 
    }
};
