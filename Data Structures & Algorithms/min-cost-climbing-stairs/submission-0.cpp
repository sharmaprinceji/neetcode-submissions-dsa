class Solution {
public:
    int dp[101];
    int solve(vector<int>& cost,int n){
        if(n<=1) return cost[n];
         
        if(dp[n]!=-1){
            return dp[n];
        }

        return dp[n]=cost[n]+min(solve(cost,n-1),solve(cost,n-2));
    }
    int minCostClimbingStairs(vector<int>& cost) {
        memset(dp,-1,sizeof(dp));
        int n=cost.size();
        return solve(cost,n);
    }
};
