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

class Solution {
public:
    bool canAttendMeetings(vector<Interval>& intervals) {
        sort(intervals.begin(), intervals.end(), [](Interval a, Interval b) {
            return a.start < b.start; 
        }); 
        int cur = -1; 
        for (Interval i : intervals) {
            if (i.start < cur) {
                return false; 
            }
            cur = i.end; 
        }
        return true; 
    }
};
