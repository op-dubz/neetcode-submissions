class Solution {
public:
    int longestCommonSubsequence(string text1, string text2) {
        vector<vector<int> > dp(text1.length(), vector<int>(text2.length(), 0)); 
        for (int i = 0; i < text1.length(); i++) {
            for (int j = 0; j < text2.length(); j++) { 
                int cur1 = 0, cur2 = 0, cur3 = 0, cur4 = text1[i] == text2[j] ? 1 : 0; 
                if (j != 0) cur1 = dp[i][j-1]; 
                if (i != 0) cur2 += dp[i-1][j]; 
                if (i != 0 && j != 0) cur3 += dp[i-1][j-1]; 
                dp[i][j] = max(cur1, max(cur2, cur3 + cur4));
                //dp[i][j] += text1[i] == text2[j] ? 1 : 0; 
                
                //cout << dp[i][j] << " "; 
            } 
            //cout << endl; 
        }
        return dp[text1.length()-1][text2.length()-1]; 
    }
};
// 1 1 1
// 
// 
// 
// 
