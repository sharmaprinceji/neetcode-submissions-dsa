class Solution {
public:
    int dp[1001][1001];
    int solve(int i,int j,string &s1,string &s2){
        if(i>=s1.length() || j>=s2.length()) return 0;

        if(dp[i][j]!=-1) return dp[i][j];

        if(s1[i]==s2[j]){
            return dp[i][j]=1 + solve(i+1,j+1,s1,s2);
        }
        else{
            return dp[i][j]=max(solve(i+1,j,s1,s2),solve(i,j+1,s1,s2));
        }
    }
    int longestCommonSubsequence(string text1, string text2) {
         for(int i=0;i<1001;i++){
            for(int j=0;j<1001;j++){
                dp[i][j]=-1;
            }
         }
        return solve(0,0,text1,text2);
    }
};
