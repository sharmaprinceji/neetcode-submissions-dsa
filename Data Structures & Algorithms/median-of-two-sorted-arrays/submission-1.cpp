class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        int n=nums1.size();
        int m=nums2.size();
        vector<int> finalArray(n+m);

        //.....merge two sorted array inot an one final array...
        int i=0,j=0;
        int k=0;
        while(i<n && j<m){
           if(nums1[i]<=nums2[j]){
              finalArray[k++]=nums1[i++];
           }
           else{
            finalArray[k++]=nums2[j++];
           }
        }

        while(i<n){
          finalArray[k++]=nums1[i++];  
        }

        while(j<m){
          finalArray[k++]=nums2[j++];  
        }
       
       
       int total = n + m;
       int mid = total / 2;

        if (total % 2 == 0) {
            return (finalArray[mid] + finalArray[mid - 1]) / 2.0;
        } else {
            return finalArray[mid];
        }
    }
};
