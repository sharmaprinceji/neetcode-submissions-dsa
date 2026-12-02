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
    
    void solve(int n, string temp,vector<string> &res) {
        if (temp.size() == 2*n) {
            if (isvalid(temp)){
                res.push_back(temp);
            }
            return;
        }

        temp.push_back('(');
        solve(n,temp,res);
        temp.pop_back();  

        temp.push_back(')');
        solve(n,temp,res);
        temp.pop_back();

    }

    vector<string> generateParenthesis(int n) {
        vector<string> res;
        solve(n,"",res);

        return res;
    }
};


