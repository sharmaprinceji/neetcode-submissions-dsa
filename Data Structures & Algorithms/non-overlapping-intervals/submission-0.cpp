class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(),intervals.end());
        int cnt=0;
        vector<int> l=intervals[0];
        int i=1;
        while(i<intervals.size()){
            int ce=intervals[i][1];
            int cs=intervals[i][0];

            int le=l[1];
            if(cs>=le){
                l=intervals[i];
            }
            else if(ce>le){
                cnt++;
            }
            else if(ce<=le){
                cnt++;
                l=intervals[i];
            }
            i++;
        }
        return cnt;
    }
};
