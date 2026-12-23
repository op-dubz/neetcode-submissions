class Solution {
public:
    vector<vector<int>> res; 
    vector<int> p, oops; 
    int c = 0; 
    void go(int i, int& sz, int& t) {
        if (c == t) {
            res.push_back(oops); 
            return; 
        }
        if (i == sz || c > t) {
            return; 
        }
        go(i+1, sz, t); 
        c += p[i]; 
        oops.push_back(p[i]); 
        go(i, sz, t); 
        
        c -= p[i]; 
        oops.pop_back(); 
    }
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        int n = nums.size(); 
        p = nums; 
        go(0, n, target); 
        return res; 
    }
};

