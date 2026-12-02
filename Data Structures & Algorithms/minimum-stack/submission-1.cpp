class MinStack {
public:
    stack<int> st;
    MinStack() {
        
    }
    
    void push(int val) {
        st.push(val);
    }
    
    void pop() {
        return st.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        stack<int> temp;
        int mini=top();
        pop();
        temp.push(mini);
        
        while(st.size()){
          mini=min(mini,top());
          temp.push(top());
          pop();
        }

        while(temp.size()){
            push(temp.top());
            temp.pop();
        }

        return mini;
    }
};
