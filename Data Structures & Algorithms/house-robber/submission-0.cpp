class Solution {
public:
    vector<int> dp;
    int dfs(vector<int>& nums, int i) {
        if (i >= nums.size()) {
            return 0;
        }
        
        if(dp[i]!=-1){
            return dp[i];
        }
        
        return dp[i]=max(dfs(nums,i+1),nums[i]+dfs(nums,i+2));
    }

    int rob(vector<int>& nums) {
      dp.resize(nums.size(), -1);  
      return dfs(nums, 0);  
    }
};
