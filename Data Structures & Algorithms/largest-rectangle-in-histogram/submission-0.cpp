class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n=heights.size();
        int maxArea=0;

        for(int i=0;i<n;i++){
            int currheight=heights[i];

            int leftmost=i;
            while(leftmost>=0 && heights[leftmost]>=currheight){
                leftmost--;
            }

            int rightmost=i+1;
            while(rightmost<n && heights[rightmost]>=currheight){
                rightmost++;
            }

            rightmost--;
            leftmost++;
            maxArea=max(maxArea,currheight*(rightmost-leftmost+1));
        }

        return maxArea;
    }
};
