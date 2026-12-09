class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        map<int, int> m; 
        for (int i = 0; i < nums.size(); i++) {
            if (m.count(target - nums[i])) { // if target - nums[i] has already been found 
                vector<int> v = {m[target - nums[i]], i};  
                return v; 
            }
            else {
                m[nums[i]] = i; 
            }
        }
        return {}; 
    }
};
