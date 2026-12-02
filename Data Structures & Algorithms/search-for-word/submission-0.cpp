class Solution {
public:
    int m, n;
    vector<vector<int>> direction = {{1, 0}, {-1, 0}, {0, 1}, {0, -1}};

    bool dfs(vector<vector<char>>& board, string& word, int r, int c, int i) {
        if (i == word.size()) return true;

        if (r < 0 || c < 0 || r >= m || c >= n || board[r][c] != word[i]) {
            return false;
        }

        char temp = board[r][c];
        board[r][c] = '#';  // mark as visited

        for (auto& dir : direction) {
            int r_ = r + dir[0];
            int c_ = c + dir[1];
            if (dfs(board, word, r_, c_, i + 1)) {
                board[r][c] = temp;  
                return true;
            }
        }

        board[r][c] = temp; 
        return false;
    }

    bool exist(vector<vector<char>>& board, string word) {
        m = board.size();
        n = board[0].size();

        for (int r = 0; r < m; ++r) {
            for (int c = 0; c < n; ++c) {
                if (dfs(board, word, r, c, 0)) {
                    return true;
                }
            }
        }
        return false;
    }
};
