class Solution {
public:

    string encode(vector<string>& strs) {
        if(strs.empty()) return "";

        vector<int> sizes;
        for(string &s:strs){
            sizes.push_back(s.size());
        }

        string res="";
        for(int sz:sizes){
           res+=to_string(sz)+'/';
        }

        res+='@';
        for(string &s:strs){
            res+=s;
        }

        return res;

    }

    vector<string> decode(string s) {
       if(s.empty()) return {};

       vector<int> sizes;
       vector<string> res;

       int i=0;
       while(s[i]!='@'){
        string curr="";
        while(s[i]!='/'){
            curr+=s[i];
            i++;
        }
        sizes.push_back(stoi(curr));
        i++;
       }
       i++;
       for(int sz:sizes){
        res.push_back(s.substr(i,sz));
        i+=sz;
       }

       return res;
    }
};
