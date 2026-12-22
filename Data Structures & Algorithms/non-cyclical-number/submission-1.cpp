class Solution {
public:
    int sd(int k) {
        int res = 0; 
        while (k > 0) {
            res += (k % 10) * (k % 10); 
            k /= 10; 
        }
        return res; 
    }
    bool isHappy(int n) { 
        unordered_map<int, bool> m; 
        while (true) {
            int p = sd(n); 
            if (p == 1) return true; 
            if (m[p]) return false; 
            m[p] = true; 
            n = p; 
        }
        return true; 
    }
};
