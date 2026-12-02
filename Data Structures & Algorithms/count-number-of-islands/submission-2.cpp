class Solution {
public:
    int m,n;
    vector<vector<int>> directions{{1,0},{-1,0},{0,1},{0,-1}};
    
    void DFS(vector<vector<char>> &grid, int i, int j) {
        grid[i][j] = '0';
        
        for (const auto &dir : directions) {
            int i_ = i + dir[0];
            int j_ = j + dir[1];
            if (i_ >= 0 && i_ < m && j_ >= 0 && j_ < n && grid[i_][j_] == '1'){
             DFS(grid, i_, j_);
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
                   DFS(grid,i,j);
                   cnt++;
                }
            }
        }
        return cnt;
    }
};
