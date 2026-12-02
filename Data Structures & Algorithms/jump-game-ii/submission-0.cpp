class Solution {
public:
    int n;
    vector<int> dp; 

    int solve(vector<int>& nums, int s) {
        if (s >= n - 1) return 0;      
        if (dp[s] != -1) return dp[s]; 

        int minJumps = 1e9;            
        for (int jump = 1; jump <= nums[s]; jump++) {
            int next = s + jump;
            if (next < n) {
                minJumps = min(minJumps, 1 + solve(nums, next));
            }
        }

        return dp[s] = minJumps;
    }
    int jump(vector<int>& nums) {
        n = nums.size();
        dp.assign(n, -1);
        return solve(nums, 0);
    }
};
