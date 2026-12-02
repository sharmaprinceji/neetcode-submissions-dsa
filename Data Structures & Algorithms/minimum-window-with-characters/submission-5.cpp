class Solution {
public:
    string minWindow(string s, string t) {
       if(t.size()>s.size()){
        return "";
       } 

       unordered_map<char,int> mp;
       for(char ch:t){
        mp[ch]++;
       } 

       int i=0,j=0,minlen=INT_MAX;
       int reqcnt=t.size();
       int start=0;

       while(j<s.size()){
        if(mp[s[j]] > 0) {
            reqcnt--;
        }
    
        mp[s[j]]--;

        while(reqcnt==0){
          if(j - i + 1 < minlen) {
            minlen = j - i + 1;
            start = i;
          }

          mp[s[i]]++;

          if(mp[s[i]]>0){
            reqcnt++;
          }
          i++;
        }

        j++;
       }

       return minlen==INT_MAX?"":s.substr(start,minlen);
    }
};
