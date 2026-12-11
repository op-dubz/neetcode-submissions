class Solution {
public:
    int minCostClimbingStairs(vector<int>& cost) { 
        int n = cost.size(); 
        vector<int> dp(n+1, 0); 
        fill(dp.begin() + 2, dp.end(), INT_MAX - 1); 
        for (int i = 0; i < n; i++) {
            dp[i+1] = min(dp[i+1], cost[i] + dp[i]); 
            if (i <= n - 2) dp[i+2] = min(dp[i+2], cost[i] + dp[i]); 
        }
        return dp[n]; 
    }
};
