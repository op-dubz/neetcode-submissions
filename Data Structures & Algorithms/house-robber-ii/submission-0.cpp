class Solution {
public:
    int rob(vector<int>& nums) {
        int n = nums.size(); 
        vector<vector<int> > dp(n+1, vector<int>(2, 0)); 
        if (n == 1) return nums[0]; 
        dp[0][1] = nums[0], dp[0][0] = 0; 
        dp[1][1] = nums[0], dp[1][0] = nums[1]; 
        for (int i = 2; i < n; i++) { 
            if (i == n-1) {
                dp[i][0] = max(dp[i-2][0] + nums[i], dp[i-1][0]); 
                dp[i][1] = dp[i-1][1]; 
                
            }
            else {
                dp[i][0] = max(dp[i-2][0] + nums[i], dp[i-1][0]); 
                dp[i][1] = max(dp[i-2][1] + nums[i], dp[i-1][1]);
            } 
            //dp[i][1] = max(max(, dp[i-2][1]) + nums[i], max(dp[i-1][0], dp[i-1][1])); 
            //cout << dp[i] << " ";
        }
        return max(dp[n-1][0], dp[n-1][1]); 
        //return dp[n-1][1]; 
    }
};
