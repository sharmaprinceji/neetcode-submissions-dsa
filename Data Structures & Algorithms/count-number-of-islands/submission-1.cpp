class Solution {
public:
    int m,n;
    vector<vector<int>> directions{{1,0},{-1,0},{0,1},{0,-1}};
    
    void BFS(vector<vector<char>> &grid, int i, int j) {
        queue<pair<int,int>> q;
        q.push({i,j});
        grid[i][j] = '0'; 
        
        while(!q.empty()){
          auto &[x,y]=q.front();
          q.pop();

           for (const auto &dir : directions) {
            int i_ = x + dir[0];
            int j_ = y + dir[1];
            if (i_ >= 0 && i_ < m && j_ >= 0 && j_ < n && grid[i_][j_] == '1'){
                q.push({i_,j_});
                grid[i_][j_] = '0'; 
            }
           }
        }
    }

    int numIslands(vector<vector<char>>& grid) {
        m=grid.size();
        n=grid[0].size();
        
        int cnt=0;
        for(int i=0;i<m;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j]=='1'){
                   BFS(grid,i,j);
                   cnt++;
                }
            }
        }
        return cnt;
    }
};
