
class Solution {
public:
    vector<int> dp;

    int solve(vector<int>& nums, int n) {
        if (n < 0) return 0;

        if (n == 0) return nums[0];

        if (dp[n] != -1) return dp[n];

        int rob = nums[n] + solve(nums, n - 2);
        int skip = solve(nums, n - 1);

        return dp[n] = max(rob, skip);
    }

    int rob(vector<int>& nums) {
        int n = nums.size();

        dp.assign(n, -1);

        return solve(nums, n - 1);
    }
};
