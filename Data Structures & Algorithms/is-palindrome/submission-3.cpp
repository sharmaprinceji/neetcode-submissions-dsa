class Solution {
public:
    bool isPalindrome(string s) {
      string str1="";
      for(auto &ch:s){
        char str =tolower(ch);
       if((str>='a' && str<='z') || (str>='0' && str<='9')){
         str1+=str;
       } 
      } 

      int i=0,j=str1.size()-1;
      while(i<=j){
        if(str1[i]!=str1[j]){
            return false;
        }
        i++;
        j--;
      }

      return true; 
    }
};
