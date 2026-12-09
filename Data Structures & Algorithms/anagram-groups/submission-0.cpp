class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        map<vector<int>, int> m; 
        int k = 0; 
        vector<vector<string> > res; 
        for (int i = 0; i < strs.size(); i++) {
            vector<int> vv(26, 0); 
            for (char j : strs[i]) { 
                vv[j - 'a']++; 
            } 
            if (m.count(vv)) { // if we've seen vv before
                res[m[vv]].push_back(strs[i]); 
            }
            else {
                vector<string> v; 
                v.push_back(strs[i]); 
                m[vv] = k; 
                res.push_back(v); 
                k++; 
            }
        }
        return res; 
    }
};
