class Solution {
public:
    int n;
    int dp[101][5001];
    bool canPartition(vector<int>& nums) {
        n=nums.size();
        memset(dp,-1,sizeof(dp));
        int x = accumulate(nums.begin(), nums.end(),0);

        if(x%2!=0) return false;

        return solve(nums,0,x/2);
    }
    bool solve(vector<int> &nums,int i,int x){
       if(x==0){
        return true;
       }

       if(dp[i][x]!=-1){
        return dp[i][x];
       }

       if(i==n) return false;

       int take=0;
       if(x>=nums[i]){
        take=solve(nums,i+1,x-nums[i]);
       }
       int not_take=solve(nums,i+1,x);

       return dp[i][x]=take || not_take;
    }
};
