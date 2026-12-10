class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int, bool> m; 
        int n = nums.size(), res = 0;
        for (int i = 0; i < n; i++) {
            m[nums[i]] = true; 
        } 
        for (int i = 0; i < n; i++) {
            if (!m[nums[i]-1]) {
                int k = nums[i], cur = 0; 
                while (m[k]) {
                    cur++; 
                    k++; 
                }
                res = max(res, cur);
            }
        }
        return res; 
    }
};
