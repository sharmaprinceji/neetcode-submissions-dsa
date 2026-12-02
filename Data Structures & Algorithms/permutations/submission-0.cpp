class Solution {
public:
    vector<vector<int>> res;
    void helper(vector<int> &nums,vector<int> temp,vector<bool> &vis,int n){
       if(temp.size()==n){
        res.push_back(temp);
        return ;
       }

       for(int i=0;i<n;i++){
         if(!vis[i]){
            temp.push_back(nums[i]);
            vis[i]=true;
            helper(nums,temp,vis,n);
            temp.pop_back();
            vis[i]=false;
         }
       }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        int n=nums.size();
        vector<int> temp;
        vector<bool> vis(nums.size(),false);
        helper(nums,temp,vis,n);

        return res;
    }
};
