#define mp make_pair
#define pii pair<int,int> 
#define ff first
#define ss second 
class Solution {
public:
    
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        int res = 0; 
        priority_queue<pii, vector<pii>, greater<pii> > q; 
        vector<int> dist(n+1, 2000000000); 
        vector<vector<pii> > edges(n+1, vector<pii>(0)); 
        for (vector<int> i : times) {
            edges[i[0]].push_back(mp(i[2], i[1])); 
        }
        dist[k] = 0; 
        q.push(mp(0, k)); 
        while (!q.empty()) {
            pii a = q.top(); q.pop(); 
            for (pii i : edges[a.ss]) {
                if (dist[i.ss] > a.ff + i.ff) {
                    dist[i.ss] = a.ff + i.ff; 
                    q.push(mp(dist[i.ss], i.ss)); 
                }
            }
        }
        for (int i = 0; i < n; i++) {
            if (dist[i+1] == 2000000000) return -1; 
            res = max(res, dist[i+1]);
        }
        return res; 
    }
};
