class Solution {
public:
    vector<vector<int>> res; 
    vector<int> c, p; 
    void go(int i, int sz) {
        if (i == sz) {
            res.push_back(c); 
            return; 
        }
        go(i+1, sz); 
        c.push_back(p[i]); 
        go(i+1, sz); 
        c.pop_back(); 
    }
    vector<vector<int>> subsets(vector<int>& nums) {
        int n = nums.size(); 
        p = nums; 
        go(0, n); 
        return res; 
    }
};
