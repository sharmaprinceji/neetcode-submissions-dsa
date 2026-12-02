class Solution {
public:
    vector<vector<int>> dir{{1,0},{-1,0},{0,1},{0,-1}};

    void mark(int i, int j, vector<vector<bool>> &arr, int oi, int oj, vector<vector<int>> &heights) {
        int m = arr.size();
        int n = arr[0].size();

        if (i < 0 || i >= m || j < 0 || j >= n || arr[i][j]) return;

        if (oi >= 0 && oj >= 0 && heights[i][j] < heights[oi][oj]) return;

        arr[i][j] = true;

        for (auto &d : dir) {
            mark(i + d[0], j + d[1], arr, i, j, heights);
        }
    }

    vector<vector<int>> pacificAtlantic(vector<vector<int>>& heights) {
        int m = heights.size();
        int n = heights[0].size();

        vector<vector<bool>> pacific(m, vector<bool>(n, false));
        vector<vector<bool>> atlantic(m, vector<bool>(n, false));

        // Pacific - left & top edges
        for (int i = 0; i < m; i++) mark(i, 0, pacific, -1, -1, heights);
        for (int j = 0; j < n; j++) mark(0, j, pacific, -1, -1, heights);

        // Atlantic - right & bottom edges
        for (int i = 0; i < m; i++) mark(i, n - 1, atlantic, -1, -1, heights);
        for (int j = 0; j < n; j++) mark(m - 1, j, atlantic, -1, -1, heights);

        vector<vector<int>> res;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (pacific[i][j] && atlantic[i][j]) {
                    res.push_back({i, j});
                }
            }
        }
        return res;
    }
};
