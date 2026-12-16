#define pii pair<int,int> 
#define ff first 
#define ss second 
#define mp make_pair 
class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        //vector<int> maxLengthOfH(10001, 0); 
        heights.push_back(0); 
        int n = heights.size(), res = 0; 
        stack<pii> s; 
        for (int i = 0; i < n; i++) { 
            if (!s.empty()) {
                if (s.top().ff < heights[i]) {
                    s.push(mp(heights[i], i)); 
                    res = max(res, heights[i]); 
                }
                else if (s.top().ff == heights[i]) {
                    res = max(res, heights[i]); 
                }
                else {
                    int cur = -1; 
                    while (!s.empty() && s.top().ff > heights[i]) {
                        cur = s.top().ss; 
                        res = max(res, s.top().ff * (i - cur) );
                        s.pop(); 
                    }
                    if (!s.empty()) { // maybe this statemetn could be removed 
                        res = max(res, heights[i] * (i - cur)); 
                    }
                    else {
                        res = max(res, heights[i]); 
                    }
                    s.push(mp(heights[i], cur)); 
                }
            }
            else {
                s.push(mp(heights[i], i)); 
                res = max(res, heights[i]); 
            }
            cout << res << " ";
        }
        return res; 
    }
};
