class Solution {
public:
    int maxArea(vector<int>& heights) {
        int res=0;
        int i=0,j=heights.size()-1;

        while(i<j){
            int hi=min(heights[i],heights[j]);
            res=max(res,(hi*(j-i)));
            if(heights[i]>heights[j]){
                j--;
            }
            else{
                i++;
            }
        }
        return res;
    }
};
