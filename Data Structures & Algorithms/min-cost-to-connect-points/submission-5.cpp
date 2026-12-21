class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) { 
        int n = points.size(); 
        vector<vector<int>> times; 
        for (int i = 0; i < n; i++) {
            int x1 = points[i][0], y1 = points[i][1]; 
            for (int j = i + 1; j < n; j++) {
                int x2 = points[j][0], y2 = points[j][1]; 
                times.push_back(vector<int>{i, j, abs(x1 - x2) + abs(y1 - y2)});
            }
        }
        
        sort(times.begin(), times.end(), [&](vector<int> &a, vector<int> &b) {
            return a[2] < b[2]; 
        }
        ); 
        int res = 0;
        vector<int> sizes(n, 1), parent(n); 
        iota(parent.begin(), parent.end(), 0); 
        auto unite = [&](int a, int b) {
            if (sizes[a] < sizes[b]) {
                sizes[b] += sizes[a]; 
                parent[a] = b; 
                return; 
            }
            sizes[a] += sizes[b]; 
            parent[b] = a; 
        }; 
        auto found = [&](this auto self, int u) {
            if (parent[u] == u) return u; 
            return parent[u] = self(parent[u]); 
        }; 
        int edges = 0; 
        for (vector<int> &i : times) {
            if (i[0] != i[1]) {
                int a = found(i[0]), b = found(i[1]); 
                if (a != b) {
                    res += i[2]; 
                    unite(a, b); 
                    if (edges++ == n - 1) break;
                }
            }
        }
        return res; 
    }
};
