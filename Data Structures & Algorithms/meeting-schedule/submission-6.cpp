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
        sort(intervals.begin(),intervals.end(),[](const Interval &a, Interval &b){
            return a.start<b.start;
        });
        int le=intervals[0].end;
        int i=1;
        while(i<intervals.size()){
            if(le>intervals[i].start){
                return false;
            }
            le=max(le,intervals[i].end);
            i++;
        }
        return true;
    }
};
