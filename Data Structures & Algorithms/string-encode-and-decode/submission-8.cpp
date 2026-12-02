class Solution {
public:

    string encode(vector<string>& strs) {
       if(strs.empty()) return "";
    
       string res="";
       int cnt=1;
       for(auto &str:strs){
          string key="";
          if(cnt==1){
            key+=to_string(str.size())+'#'+str+'/';
            cnt++;
          }
          else if(cnt==2){
             key+=to_string(str.size())+'@'+str+'/';
             cnt++;
          }
          else{
            key+=to_string(str.size())+'!'+str+'/';
            cnt=1;
          }

          res+=key;
       }
       res+=res;

       cout<<res<<endl;
       return res;
    }

    vector<string> decode(string s) {
        vector<string> res;
        int i = 0;
        while (i < s.size()/2) {
            int len = 0;

            while (i < s.size() && isdigit(s[i])) {
                len = len * 10 + (s[i] - '0');
                i++;
            }

            if (i < s.size() && (s[i] == '#' || s[i] == '@' || s[i] == '!' )) i++;
            
            string word = s.substr(i, len);
            res.push_back(word);

            i += len+1;
        }
        return res;
    }
};
