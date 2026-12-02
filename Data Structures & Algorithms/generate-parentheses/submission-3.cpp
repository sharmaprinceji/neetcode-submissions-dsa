class Solution {
public:
    bool isvalid(string &temp) {
        if (temp.size() == 0) {
            return false;
        }

        stack<char> st;
        for (auto &ch : temp) {
            if (ch == '(') {
                st.push(ch);
            } else {
                if (st.empty()) return false;

                char x = st.top();
                if (x == '(') {
                    st.pop();
                } else {
                    return false;
                }
            }
        }

        return st.empty();
    }
    
    void solve(int n, string temp,int open,int close,vector<string> &res) {
        if (temp.size() == 2*n) {
            if (isvalid(temp)){
                res.push_back(temp);
            }
            return;
        }

        if(open<n){
           temp.push_back('(');
           solve(n,temp,open+1,close,res);
           temp.pop_back();
        }
         
        if(close<open){
           temp.push_back(')');
           solve(n,temp,open,close+1,res);
           temp.pop_back();
        } 
    }

    vector<string> generateParenthesis(int n) {
        vector<string> res;
        solve(n,"",0,0,res);

        return res;
    }
};


