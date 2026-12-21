class Solution {
public:

    vector<int> findRedundantConnection(vector<vector<int>>& edges) {
        int n = edges.size(); 
        vector<int> sizes(n+1, 1), parent(n+1); 
        iota(parent.begin(), parent.end(), 0); 
        auto findHead = [&](this auto self, int k) {
            if (k == parent[k]) return k; 
            return parent[k] = self(parent[k]); 
        }; 
        auto merge = [&](int a, int b) {
            if (sizes[a] < sizes[b]) {
                sizes[b] += sizes[a]; 
                parent[a] = b; 
                return; 
            }
            sizes[a] += sizes[b]; 
            parent[b] = a; 
        }; 
        for (vector<int> i : edges) {
            int a = findHead(i[0]), b = findHead(i[1]); 
            if (a == b) {
                return i; 
            }
            merge(a, b); 
        }
        return vector<int>(0); 
    }
};
