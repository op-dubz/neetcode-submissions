class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        vector<int> b = digits;
        reverse(b.begin(), b.end());
        for (int i = 0; i < b.size(); i++) {
            if (b[i] == 9) {
                b[i] = 0; 
            }
            else {
                b[i]++;
                break; 
            }
        }
        if (b.back() == 0) b.push_back(1);
        reverse(b.begin(), b.end());
        return b; 
    }
};
