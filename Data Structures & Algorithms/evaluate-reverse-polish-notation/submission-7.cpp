class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s; 
        auto digitall = [&](string s) {
            if (isdigit(s[s.length() - 1])) return true;  
            return false; 
        }; 
        for (string i : tokens) {
            if (digitall(i)) {  
                int k = stoi(i); 
                s.push(k); 
            } 
            else {
                int a = s.top(); 
                s.pop(); 
                int b = s.top(); 
                s.pop(); 
                if (i == "+") {
                    s.push(a + b); 
                }
                else if (i == "-") {
                    s.push(b - a);  
                }
                else if (i == "*") {
                    s.push(a * b); 
                }
                else if (i == "/") {
                    s.push(b / a ); 
                }
            } 
        } 
        return s.top(); 
    }
};
