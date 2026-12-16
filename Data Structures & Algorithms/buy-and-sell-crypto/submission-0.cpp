class Solution {
public:
    int maxProfit(vector<int>& prices) { 
        int n = prices.size(), res = 0; 
        vector<int> maxR(n+1, 0), minL(n+1, INT_MAX - 1);  
        for (int i = 0; i < n; i++) {
            minL[i+1] = min(minL[i], prices[i]); 
        }
        for (int i = n - 1; i >= 0; i--) {
            maxR[i] = max(maxR[i+1], prices[i]); 
        }
        for (int i = 0; i < n; i++) {
            res = max(res, maxR[i+1] - prices[i]); 
        }
        return res; 
    }
};
