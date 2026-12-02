class Solution {
public:
    int dp[101];
    int numDecodings(string s) {
        int n=s.size();
        // memset(dp,-1,sizeof(dp));
        // return solve(0,s,n);

        //approach 2.
        vector<int> t(n+1,0);
        t[n]=1;
        for(int i=n-1;i>=0;i--){
            if(s[i]=='0'){
                t[i]=0;
            }
            else{
               t[i] = t[i+1];

                if(i < n-1 && (s[i] == '1' || (s[i] == '2' && s[i+1] < '7')))
                    t[i] += t[i+2];
            }
        }

        return t[0];
    }


    int solve(int i,string &s,int &n){
        if(i==n){
            return dp[i]=1;
        }

        if(s[i]=='0'){
            return dp[i]=0;
        }

        int take_one=solve(i+1,s,n);

        int take_two=0;

        if(i+1<n && (s[i]=='1' || (s[i]=='2' && s[i+1]<='6'))){
            take_two=solve(i+2,s,n);
        }

        return dp[i]=take_one + take_two;
    }
};
