class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int, bool> m; 
        for (int i : nums) {
            if (m[i]) return true; 
            m[i] = true; 
        }
        return false; 
    }
};