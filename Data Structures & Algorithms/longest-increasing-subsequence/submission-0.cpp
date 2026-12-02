class Solution {
public:
    int res=INT_MIN;
    int dp[1001];
    int n;
    int lengthOfLIS(vector<int>& nums) {
        n=nums.size();
        memset(dp,-1,sizeof(dp));
        solve(nums,0,{});

        return res;
    }

    void solve(vector<int> &arr,int i,vector<int> temp){
        if(i==n){
            res=max(res,(int)temp.size());
            dp[i]=res;
            return ;
        }

        if(dp[i]!=-1){
            res=max(res,dp[i]);
        }

        for(int j=i;j<n;j++){
            if(temp.size()==0 || temp.back()<arr[j]){
                temp.push_back(arr[j]);
                solve(arr,j+1,temp);
                temp.pop_back();
            }
            solve(arr,j+1,temp);
        }
    }
};
