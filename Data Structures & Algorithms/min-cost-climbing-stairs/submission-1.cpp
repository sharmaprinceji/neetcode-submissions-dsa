
class Solution {
public:
    int dp[101];

    int solve(vector<int>& cost, int n) {
        if (n == 0) return cost[0];
        if (n == 1) return cost[1];

        if (dp[n] != -1) {
            return dp[n];
        }

        return dp[n] = cost[n] + min(
            solve(cost, n - 1),
            solve(cost, n - 2)
        );
    }

    int minCostClimbingStairs(vector<int>& cost) {
        for(int i=0;i<101;i++){
            dp[i]=-1;
        }

        int n = cost.size();

        return min(solve(cost, n - 1), solve(cost, n - 2));
    }
};
