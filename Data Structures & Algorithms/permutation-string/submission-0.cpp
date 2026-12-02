class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        sort(s1.begin(),s1.end());
        int i = 0, windowSize = s1.size();
        while (i + windowSize <= s2.size()) {
            string temp = s2.substr(i, windowSize); 
            sort(temp.begin(), temp.end());

            if (s1 == temp) {
                return true;
            }
            i++;
        }
        return false;
    }
};
