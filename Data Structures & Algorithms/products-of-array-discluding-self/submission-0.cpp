class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size(); 
        vector<int> output, prefixProductL(n, 1), prefixProductR(n, 1); 
        for (int i = 1; i < n; i++) {
            prefixProductL[i] = prefixProductL[i-1] * nums[i-1]; 
        }
        for (int i = n - 2; i >= 0; i--) {
            prefixProductR[i] = prefixProductR[i+1] * nums[i+1]; 
        }
        for (int i = 0; i < n; i++) {
            output.push_back(prefixProductL[i] * prefixProductR[i]);
        }
        return output; 
    }
};
