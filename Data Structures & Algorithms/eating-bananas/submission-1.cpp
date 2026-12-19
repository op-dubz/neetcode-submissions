typedef long long ll; 
class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        //sort(piles.begin(), piles.end()); 
        ll l = 1LL, r = (ll) *max_element(piles.begin(), piles.end()); 
        ll res = r, n = (ll) piles.size(); 
        while (l <= r) {
            ll mid = (l + r) / 2;
            auto works = [&](int k) {
                ll hoursspent = 0; 
                for (int i = 0; i < n; i++) {
                    hoursspent += (ll) ceil((double) piles[i] / k); 
                }
                return hoursspent <= h; 
            };
            if (works(mid)) {
                res = mid; 
                r = mid - 1; 
            }
            else {
                l = mid + 1; 
            }
        }
        return res; 
    }
};
