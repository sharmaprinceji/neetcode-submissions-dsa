class Solution {
public:
    string minWindow(string s, string t) {
       int n=t.size();
       int m=s.size();
       if(n>m) return "";

       unordered_map<char,int> mp;
       for(char c:t) mp[c]++;
       int reqcnt=n;

       int i=0,j=0;
       int window= INT_MAX;
       int start_i=0;

       while(j<m){
         if(mp[s[j]]>0){
          reqcnt--;
         }
         mp[s[j]]--;

         while(reqcnt==0){
           int curr_window=j-i+1;

           if(window>curr_window){
             window=curr_window;
             start_i=i;
           }
           mp[s[i]]++;
           if(mp[s[i]]>0){
            reqcnt++;
           }
           i++;
         }
         j++;
       }
       return window==INT_MAX?"":s.substr(start_i,window); 
    }
};
