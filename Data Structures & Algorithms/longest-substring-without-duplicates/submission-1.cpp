class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int res = 0;
        int i = 0;
        unordered_map<char, int> mp;

        for (int j = 0; j < s.size(); ++j) {
            if (mp.count(s[j]) && mp[s[j]] >= i) {
                i = mp[s[j]] + 1;  
            }
            mp[s[j]] = j;
            res = max(res, j - i + 1);
        }

        return res;
    }
};
