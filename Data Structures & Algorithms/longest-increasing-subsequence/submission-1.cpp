class Solution {
public:
    int dp[2501][2501]; 
    int n;

    int solve(vector<int>& nums, int i, int prevIdx) {
        if (i >= n) return 0;

        if (prevIdx!=-1 && dp[i][prevIdx] != -1) return dp[i][prevIdx];

        int take = 0;
        if (prevIdx == -1 || nums[i] > nums[prevIdx]) {
            take = 1 + solve(nums, i + 1, i);
        }

        int notTake = solve(nums, i + 1, prevIdx);

        if(prevIdx!=-1){
            dp[i][prevIdx] = max(take, notTake);
        }

        return max(take, notTake);
    }

    int lengthOfLIS(vector<int>& nums) {
        n = nums.size();
        memset(dp, -1, sizeof(dp));
        return solve(nums, 0, -1);
    }
};
