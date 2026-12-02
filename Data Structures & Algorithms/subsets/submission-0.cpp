class Solution {
public:
    void solve(vector<int>& nums,vector<vector<int>>& res,vector<int>& temp,int s,int e){
        if(s>=e){
            res.push_back(temp);
            return ;
        }

        temp.push_back(nums[s]);
        solve(nums,res,temp,s+1,e);
        temp.pop_back();
        solve(nums,res,temp,s+1,e);
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>> res;
        vector<int>temp;
        solve(nums,res,temp,0,n);

        return res;
    }
};
