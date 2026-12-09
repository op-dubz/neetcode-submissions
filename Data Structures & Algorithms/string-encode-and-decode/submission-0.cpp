class Solution {
public:

    string encode(vector<string>& strs) {
        string res = ""; 
        for (string i : strs) {
            res += to_string(i.length()) + "." + i; 
        }
        return res; 
    }

    vector<string> decode(string s) {
        vector<string> v; 
        int k = 0, p = 0; 
        while (k < s.length()) { 
            if (isdigit(s[k])) {   
                p = 10 * p + (int) (s[k] - '0'); 
                k++; 
                continue; 
            } 
            if (s[k] == '.') { 
                v.push_back(s.substr(k+1, p)); 
                cout << v.back() << endl; 
                k += p + 1; 
                p = 0; 
            } 
        }
        return v; 
    }
};
