
class Solution {
public:
    int minMeetingRooms(vector<Interval>& intervals) {

        if (intervals.empty()) return 0;

        // Sort by start time
        sort(intervals.begin(), intervals.end(),
             [](const Interval& a, const Interval& b) {
                 return a.start < b.start;
             });

        // Min heap stores meeting end times
        priority_queue<int, vector<int>, greater<int>> pq;

        pq.push(intervals[0].end);

        int ans = 1;

        for (int i = 1; i < intervals.size(); i++) {

            // Release rooms whose meetings have ended
            while (!pq.empty() && pq.top() <= intervals[i].start) {
                pq.pop();
            }

            // Allocate a room for current meeting
            pq.push(intervals[i].end);

            ans = max(ans, (int)pq.size());
        }

        return ans;
    }
};
