#define ff first
#define ss second
#define mp make_pair
#define pii pair<int,int> 
class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& temperatures) {
        deque<pii> dq; 
        int n = temperatures.size(); 
        vector<int> res(n, 0); 
        for (int i = 0; i < n; i++) {
            while ( !dq.empty() && temperatures[i] > dq.front().ff ) {
                res[dq.front().ss] = i - dq.front().ss; 
                dq.pop_front(); 
            }
            dq.push_front( mp(temperatures[i], i) ); 
        }
        return res; 
    }
};
