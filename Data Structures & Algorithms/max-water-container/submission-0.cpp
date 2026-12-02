class Solution {
public:
    int maxArea(vector<int>& heights) {
     int n=heights.size();
     int l=0,r=n-1;
     int max_Area=INT_MIN;
     while(l<r){
        int width =r-l;
        int len =min(heights[l],heights[r]);
        max_Area=max(max_Area,len*width);
        if(heights[l]<heights[r]){
            l++;
        }
        else{
            r--;
        }
     }
     return max_Area;
    }
};
