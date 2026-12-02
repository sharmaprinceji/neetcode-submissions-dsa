
class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> mp(26, -1);
        for (int i = 0; i < s.size(); i++) {
            mp[s[i] - 'a'] = i;
        }

        vector<int> res;
        int i = 0;
        while (i < s.size()) {
            int end = mp[s[i] - 'a'];
            int j = i;

            while (j < end) {
                end = max(end, mp[s[j] - 'a']);
                j++;
            }

            res.push_back(j - i + 1);
            i = j + 1;
        }

        return res;
    }
};
