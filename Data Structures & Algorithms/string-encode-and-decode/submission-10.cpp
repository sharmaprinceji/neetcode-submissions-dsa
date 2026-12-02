class Solution {
public:

    string encode(vector<string>& strs) {
       if(strs.empty()) return "";
    
       string res="";
       for(auto &str:strs){
          string key="";
          key+=to_string(str.size())+'#'+str+'/';
          res+=key;
       }
       return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;
        while (i < s.size()) {
            int len = 0;

            while (i < s.size() && isdigit(s[i])) {
                len = len * 10 + (s[i] - '0');
                i++;
            }

            if (i < s.size() && (s[i] == '#')) i++;
            
            string word = s.substr(i, len);
            res.push_back(word);

            i += len+1;
        }
        return res;
    }
};
