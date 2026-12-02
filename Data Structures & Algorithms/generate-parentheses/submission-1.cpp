class Solution {
public:
    void solve(string temp, int open, int close, vector<string>& res, int n) {
        if (temp.size() == 2 * n) {
            res.push_back(temp);
            return;
        }

        if (open < n) {
            solve(temp + '(', open + 1, close, res, n);
        }
        if (close < open) {
            solve(temp + ')', open, close + 1, res, n);
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> res;
        solve("", 0, 0, res, n);
        return res;
    }
};
