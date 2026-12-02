class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       unordered_set<int> st(nums.begin(),nums.end());
       int res=0;
       for(int i=0;i<nums.size();i++){
          int cnt=0,curr=nums[i];
          while(st.count(curr)){
            cnt++;
            curr++;
          }
          res=max(res,cnt);
       }
       return res;
    }
};
