class Solution {
public:
    int dp[10001];
    int solve(int i,vector<int>& arr,int amt){
        if(amt==0) return 0;
        if(dp[amt]!=-1) return dp[amt];

        int ans=INT_MAX;
        for(int i=0;i<arr.size();i++){
            if(amt-arr[i]>=0){
                ans=min(ans+0ll,solve(i,arr,amt-arr[i])+ 1ll);
            }
        }
        return dp[amt]=ans;
    }
    int coinChange(vector<int>& coins, int amount) {
        memset(dp,-1,sizeof(dp));
        int ans=solve(0,coins,amount);
        return ans==INT_MAX?-1:ans;
    }
};
