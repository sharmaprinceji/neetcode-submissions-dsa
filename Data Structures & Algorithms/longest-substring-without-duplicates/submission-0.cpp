class Solution {
public:
    int lengthOfLongestSubstring(string s) {
       int res=0;
       for(int i=0;i<s.size();i++){
        unordered_set<char> st;
        int cnt=1;
        st.insert(s[i]);
        for(int j=i+1;j<s.size();j++){
          if(st.count(s[j])){
            break;
          }
          else{
            st.insert(s[j]);
            cnt++;
          }
           res=max(res,cnt);
        }
         res=max(res,cnt);
        //st.clear();
       } 
       return res;
    }
};
