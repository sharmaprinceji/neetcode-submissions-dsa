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
    int minMeetingRooms(vector<Interval>& intervals) {
        priority_queue<int,vector<int>,greater<int>> rooms;
        sort(intervals.begin(),intervals.end(),[](auto& a,auto& b){
            return a.start<b.start;
        });
        for(auto& time:intervals){
           if(!rooms.empty() && rooms.top()<=time.start){
              rooms.pop();
           } 
           rooms.push(time.end);
        }
        return rooms.size();
    }
};
