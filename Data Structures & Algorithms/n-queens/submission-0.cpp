class Solution {
public:
    vector<vector<string>> solveNQueens(int n) {
        vector<vector<char>> board(n, vector<char>(n, '.'));
        vector<vector<string>> res;
        helper(0, board, res);
        return res;
    }

    void helper(int row, vector<vector<char>> &board, vector<vector<string>> &res) {
        if (row == board.size()) {
            vector<string> temp;
            for (auto &r : board) {
                temp.push_back(string(r.begin(), r.end()));
            }
            res.push_back(temp);
            return;
        }

        for (int col = 0; col < board.size(); col++) {
            if (issafe(row, col, board)) {
                board[row][col] = 'Q';
                helper(row + 1, board, res);
                board[row][col] = '.';
            }
        }
    }

    bool issafe(int r, int c, vector<vector<char>> &board) {
        // check same column
        for (int i = r - 1; i >= 0; i--) {
            if (board[i][c] == 'Q') return false;
        }

        // check left upper diagonal
        for (int i = r - 1, j = c - 1; i >= 0 && j >= 0; i--, j--) {
            if (board[i][j] == 'Q') return false;
        }

        // check right upper diagonal
        for (int i = r - 1, j = c + 1; i >= 0 && j < board.size(); i--, j++) {
            if (board[i][j] == 'Q') return false;
        }

        return true;
    }
};
