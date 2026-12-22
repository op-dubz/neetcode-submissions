class Solution {
public:
    struct hello {
        int x, len, dir; // dir = 0 -> left point. dir = 1 -> right point 
        hello(int a, int b, int c) {
            x = a, len = b, dir = c; 
        } 
        bool operator<(const hello& a) const {
            return x > a.x; 
        } 
    }; 
    vector<int> minInterval(vector<vector<int>>& intervals, vector<int>& queries) {
        vector<int> sorted = queries, res2; 
        sort(sorted.begin(), sorted.end()); 
        map<int, int> res; 
        int qs = queries.size(), n = intervals.size(); 
        multiset<int> ssizes; 
        priority_queue<hello> q;  
        for (vector<int> i : intervals) {
            q.push(hello(i[0], i[1] - i[0] + 1, 0)); 
            q.push(hello(i[1]+1, i[1] - i[0] + 1, 1)); 
        }
        for (int i = 0; i < qs; i++) {
            if (q.empty()) res[sorted[i]] = -1; 
            else {
                //int prev = -1; 
                while (!q.empty() && q.top().x <= sorted[i]) {
                    hello a = q.top(); q.pop(); 
                    if (a.dir == 0) {
                        ssizes.insert(a.len); 
                    }
                    if (a.dir == 1) {
                        ssizes.erase(ssizes.find(a.len)); 
                    }
                    
                }
                if (!ssizes.empty()) {
                    if (!res.count(sorted[i])) res[sorted[i]] = (int) *ssizes.begin(); 
                    else res[sorted[i]] = min((int) *ssizes.begin(), res[sorted[i]]);
                }
                else res[sorted[i]] = -1; 
            }
        }
        for (int i : queries) {
            res2.push_back(res[i]); 
        }
        return res2; 
    }
};
