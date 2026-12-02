class Solution {
public:
    int t[301];
    unordered_map<string,int> mp;
    bool solve(int idx,string &s){
      if(idx==s.size()){
        return true;
      }

      if(t[idx]!=-1){
        return t[idx];
      }

      if(mp.find(s)!=mp.end()){
        return t[idx]=true;
      }

      for(int l=1;l<s.size();l++){
        string temp=s.substr(idx,l);
        if(mp.find(temp)!=mp.end() && solve(idx+l,s)){
            return t[idx]=true;
        }
      }
      return t[idx]=false;
    }
    bool wordBreak(string s, vector<string>& wordDict) {
        memset(t,-1,sizeof(t));
        for(auto &word:wordDict){
            mp[word]=1;
        }

        return solve(0,s);
    }
};
