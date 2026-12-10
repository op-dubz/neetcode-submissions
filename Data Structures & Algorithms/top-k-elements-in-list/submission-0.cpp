class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        vector<int>freq(2001, 0), res; 
        for (int i = 0; i < nums.size(); i++) {
            freq[nums[i] + 1000]++; 
        }
        vector<vector<int> >v(nums.size() + 1, vector<int>()); 
        for (int i = 0; i < 2001; i++) { 
            //if (freq[i] != 0) 
            v[freq[i]].push_back(i - 1000); 
        }
        for (int i = nums.size(); i >= 1; i--) {
            if (!v[i].empty()) {
                for (int j : v[i]) {
                    res.push_back(j);
                    k--; 
                    if (k == 0) break; 
                }
                if (k == 0) break; 
            }
        }
        return res; 
    }
};
