class Solution {
public:
    unordered_map<char, string> mp;

    void helper(string &digits, int idx, string &temp, vector<string> &res) {
        if (idx == digits.size()) {
            res.push_back(temp);
            return;
        }

        string str = mp[digits[idx]];
        for (int i = 0; i < str.size(); i++) {
            temp.push_back(str[i]);
            helper(digits, idx + 1, temp, res);
            temp.pop_back();
        }
    }

    vector<string> letterCombinations(string digits) {
        if (digits.empty()) return {};

        vector<string> temp = {"abc", "def", "ghi", "jkl", "mno", "pqrs", "tuv", "wxyz"};
        for (int i = 0; i < temp.size(); i++) {
            char ch = (char)(i + '2');
            mp[ch] = temp[i];
        }

        vector<string> res;
        string curr = "";
        helper(digits, 0, curr, res);
        return res;
    }
};
