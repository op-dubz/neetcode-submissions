class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        int n = s1.length(), m = s2.length(); 
        vector<int> freqs2(26, 0), freqs1(26, 0); 
        vector<vector<int>> freql(m+1, vector<int>(26, 0)), freqr(m+1, vector<int>(26, 0)); 
        for (int i = 0; i < m; i++) freqs2[s2[i] - 'a']++; 
        for (int i = 0; i < n; i++) freqs1[s1[i] - 'a']++; 
        for (int i = 0; i < m; i++) {
            freql[i+1] = freql[i]; 
            freql[i+1][s2[i] - 'a']++; 
        }
        for (int i = m-1; i >= 0; i--) { 
            freqr[i] = freqr[i+1]; 
            freqr[i][s2[i] - 'a']++; 
        }
        for (int i = 0; i <= m - n; i++) {
            vector<int> anew(26, 0); 
            for (int j = 0; j < 26; j++) {
                anew[j] = freqs2[j] - freql[i][j] - freqr[i+n][j]; 
            }
            if (anew == freqs1) return true; 
        }
        return false; 
    }
};
