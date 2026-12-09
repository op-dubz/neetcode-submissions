class Solution {
public:
    bool isPalindrome(string s) {
        erase(s, ' '); // removes all speaces so we don't need to accoutn for that anymore 
        int k = s.length() - 1; 
        for (int i = 0; i < k; i++) { 
            if (!isalnum(s[i])) { 
                continue; 
            }
            while (k > i) {
                if (!isalnum(s[k])) {
                    k--; 
                }
                else break; 
            }
            // loop could have stopped because k <= i 
            if (k <= i) break; 
            if (tolower(s[i]) != tolower(s[k])) {  
                return false; 
            } 
            k--; 
        }
        return true; 
    }
};
