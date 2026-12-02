class Solution {
public:
    vector<vector<int>> t;

    bool solve(int i, int j, string &s1, string &s2, string &s3) {
        if (i == s1.size() && j == s2.size()) {
            return true;
        }

        if (t[i][j] != -1) return t[i][j];

        bool res = false;

        if (i < s1.size() && s1[i] == s3[i + j]) {
            res = res || solve(i + 1, j, s1, s2, s3);
        }

        if (j < s2.size() && s2[j] == s3[i + j]) {  // FIXED
            res = res || solve(i, j + 1, s1, s2, s3);
        }

        return t[i][j] = res;
    }

    bool isInterleave(string s1, string s2, string s3) {
        if (s1.size() + s2.size() != s3.size()) return false;

        t.assign(s1.size() + 1, vector<int>(s2.size() + 1, -1)); // FIXED

        return solve(0, 0, s1, s2, s3);
    }
};