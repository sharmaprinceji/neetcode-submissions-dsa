class Solution {
public:
    vector<vector<int>> dir{{1,0},{-1,0},{0,-1},{0,1}};
    int orangesRotting(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        queue<pair<int,int>> que;
        int fresh = 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 2) {
                    que.push({i, j});
                } else if (grid[i][j] == 1) {
                    fresh++;
                }
            }
        }

        if (fresh == 0) return 0;

        int time = -1; 
       
        while (!que.empty()) {
            int size = que.size();
            while (size--) {
                auto [x, y] = que.front();
                que.pop();
                for (auto &d : dir) {
                    int nx = x + d[0];
                    int ny = y + d[1];
                    if (nx >= 0 && nx < m && ny >= 0 && ny < n && grid[nx][ny] == 1) {
                        grid[nx][ny] = 2; 
                        fresh--;
                        que.push({nx, ny});
                    }
                }
            }
            time++;
        }

        return (fresh == 0) ? time : -1;
    }
};
