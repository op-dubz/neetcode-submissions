class Solution {
public:
    vector<vector<int>> res; 
    vector<int> p, oops; 
    int c = 0, n; 
    void go(int i, int& t) {
        
        if (c == t) {
            res.push_back(oops); 
            return; 
        }
        if (i == n || c > t) {
            return; 
        }
        c += p[i]; 
        oops.push_back(p[i]); 
        go(i+1, t); // take it 

        c -= p[i]; 
        oops.pop_back(); 
        while (i + 1 < n && p[i] == p[i + 1]) {
            i++;
        }
        go(i+1, t); // not taking it
        
        
        
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        n = candidates.size(); 
        p = candidates; 
        sort(p.begin(), p.end()); 
        go(0, target); 
        return res; 
    }
};
