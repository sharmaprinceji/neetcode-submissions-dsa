class Solution {
public:
    vector<vector<int>> dir = {{1,0},{-1,0},{0,1},{0,-1}};
    vector<vector<int>> dp;

    int solve(vector<vector<int>>& matrix, int i, int j) {
        if (dp[i][j] != -1) return dp[i][j];

        int ans = 1; 

        for (auto &d : dir) {
            int ni = i + d[0];
            int nj = j + d[1];

            if (ni >= 0 && ni < matrix.size() && nj >= 0 && nj < matrix[0].size()) {
                if (matrix[ni][nj] > matrix[i][j]) {
                    ans = max(ans, 1 + solve(matrix, ni, nj));
                }
            }
        }

        return dp[i][j] = ans;
    }

    int longestIncreasingPath(vector<vector<int>>& matrix) {
        int n = matrix.size();
        int m = matrix[0].size();

        dp.assign(n, vector<int>(m, -1));

        int result = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                result = max(result, solve(matrix, i, j));
            }
        }

        return result;
    }
};
