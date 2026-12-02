class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>& intervals) {
        vector<vector<int>> ans;
        int i=0;
        sort(intervals.begin(),intervals.end());
        while(i<intervals.size()){
            if(ans.size()==0){
                ans.push_back(intervals[i]);
            }
            else{
                if(ans.back()[1]>=intervals[i][0]){
                    ans.back()[0]=min(ans.back()[0],intervals[i][0]);
                    ans.back()[1]=max(ans.back()[1],intervals[i][1]);
                }
                else{
                    ans.push_back(intervals[i]);
                }
            }
            i++;
        }
        return ans;
    }
};
