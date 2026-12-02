class Solution {
public:
    vector<vector<long long>> dp;

    long long solve(string &s, string &t, int i, int j) {
        if (j == t.size()) return 1;  // found one subsequence
        if (i == s.size()) return 0;  // exhausted s

        if (dp[i][j] != -1) return dp[i][j];

        long long res = 0;

        if (s[i] == t[j]) {
            res = solve(s, t, i + 1, j + 1) + solve(s, t, i + 1, j);
        } else {
            res = solve(s, t, i + 1, j);
        }

        return dp[i][j] = res;
    }

    int numDistinct(string s, string t) {
        int n = s.size(), m = t.size();
        dp.assign(n, vector<long long>(m, -1));

        return solve(s, t, 0, 0);
    }
};