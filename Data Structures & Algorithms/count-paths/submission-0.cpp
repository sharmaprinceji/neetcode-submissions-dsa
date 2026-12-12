class Solution {
public:
    int t[101][101];
    int solve(int i,int j,int m,int n){
        if(i==m-1 && j==n-1) return 1;
        if(i<0 || j<0 || i>=m || j>=n) return 0;

        if(t[i][j]!=-1) return t[i][j];

        return t[i][j]=solve(i,j+1,m,n) + solve(i+1,j,m,n);
    }
    int uniquePaths(int m, int n) {
       for(int i=0;i<101;i++){
        for(int j=0;j<101;j++){
            t[i][j]=-1;
        }
       }

       return solve(0,0,m,n); 
    }
};
