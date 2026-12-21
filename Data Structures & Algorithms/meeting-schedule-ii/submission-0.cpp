/**
 * Definition of Interval:
 * class Interval {
 * public:
 *     int start, end;
 *     Interval(int start, int end) {
 *         this->start = start;
 *         this->end = end;
 *     }
 * }
 */
#define pii pair<int,int> 
#define mp make_pair
#define ff first
#define ss second 
class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {
        set<int> s; 
        int n = intervals.size(), res = 0; 
        vector<bool> inside(n, false); 
        priority_queue<pii, vector<pii>, greater<pii> > q; 
        for (int i = 0; i < n; i++) {
            q.push(mp(intervals[i].start, i)); 
            q.push(mp(intervals[i].end, i)); 
        } 
        while (!q.empty()) { 
            pii a = q.top(); q.pop(); 
            vector<pii> o = {a}; 
            while (!q.empty() && q.top().ff == o.back().ff) {
                o.push_back(q.top()); 
                q.pop(); 
            }
            for (pii i : o) {
                if (inside[i.ss]) s.erase(i.ss); 
                else {
                    s.insert(i.ss); 
                    inside[i.ss] = true; 
                }
            }
            res = max(res, (int) s.size()); 
        }
        return res; 
    }
};
