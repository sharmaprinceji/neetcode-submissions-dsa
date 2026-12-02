class Solution {
public:
    vector<vector<int>> res;
    void solve(vector<int>& nums, int target, vector<int>& cur, int idx) {
        if (target == 0) {
            res.push_back(cur);
            return;
        }

        for (int i = idx; i < nums.size(); i++) {
            if(i > idx && nums[i] == nums[i - 1]) continue; 

            if(nums[i] > target) break; 

            cur.push_back(nums[i]);
            solve(nums, target - nums[i], cur, i + 1); 
            cur.pop_back();
        }
    }
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(),candidates.end());
        vector<int> curr;
        solve(candidates,target,curr,0);
        return res;
    }
};
