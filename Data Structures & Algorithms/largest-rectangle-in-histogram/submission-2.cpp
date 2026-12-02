class Solution {
public:
 vector<int> getNsr(vector<int> &h){
        stack<int> st;
        int n = h.size();
        vector<int> nsr(n);

        for(int i = n - 1; i >= 0; i--){
            while(!st.empty() && h[st.top()] >= h[i]){
                st.pop();
            }

            if(st.empty()){
                nsr[i] = n;
            }
            else{
                nsr[i] = st.top();
            }
            st.push(i);
        }
        return nsr;
    }

    vector<int> getNsl(vector<int> &h){
        stack<int> st;
        int n = h.size();
        vector<int> nsl(n);

        for(int i = 0; i < n; i++){
            while(!st.empty() && h[st.top()] >= h[i]){
                st.pop();
            }

            if(st.empty()){
                nsl[i] = -1;
            }
            else{
                nsl[i] = st.top();
            }
            st.push(i);
        }
        return nsl;
    }

    int findMaxArea(vector<int> &h){
        vector<int> Nsr = getNsr(h);
        vector<int> Nsl = getNsl(h);
        int n = h.size();

        int maxi = 0;
        for(int i = 0; i < n; i++){
            int width = Nsr[i] - Nsl[i] - 1;
            maxi = max(maxi, width * h[i]);
        }

        return maxi;
    }
    
int largestRectangleArea(vector<int>& heights) {
      return  findMaxArea(heights);
}
};
