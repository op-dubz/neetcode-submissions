class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() == t.length()) {
            vector<int> ss(26, 0), tt(26, 0); 
            for (int i = 0; i < t.length(); i++) {
                ss[s[i] - 'a']++; 
                tt[t[i] - 'a']++; 
            }
            for (int i = 0; i < 26; i++) {
                if (ss[i] != tt[i]) {
                    return false; 
                }
            }
            return true; 
        }
        return false; 
    }
};
