class Solution {
public:
    bool isvalid(int sr, int er, int sc, int ec, vector<vector<char>>& board) {
        unordered_set<char> seen;
        for (int i = sr; i < er; i++) {
            for (int j = sc; j < ec; j++) {
                if (board[i][j] == '.') continue;
                if (seen.count(board[i][j])) return false;
                seen.insert(board[i][j]);
            }
        }
        return true;
    }

    bool isValidSudoku(vector<vector<char>>& board) {
        for (int i = 0; i < 9; i++) {
            unordered_set<char> row, col;
            for (int j = 0; j < 9; j++) {
                if (board[i][j] != '.') {
                    if (row.count(board[i][j])) return false;
                    row.insert(board[i][j]);
                }
               
                if (board[j][i] != '.') {
                    if (col.count(board[j][i])) return false;
                    col.insert(board[j][i]);
                }
            }
        }

        for (int i = 0; i < 9; i += 3) {
            for (int j = 0; j < 9; j += 3) {
                if (!isvalid(i, i + 3, j, j + 3, board)) {
                    return false;
                }
            }
        }

        return true;
    }
};
