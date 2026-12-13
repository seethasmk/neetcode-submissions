class MinStack {
    stack<int> st;
    stack<int> minst;
public:
    MinStack() {  
    }

    void push(int val) {
        if(st.empty()){
            minst.push(val);
        }
        else{
            minst.push(min(val, minst.top()));
        }
        st.push(val);
    }
    
    void pop() {
        st.pop();
        minst.pop();
    }
    
    int top() {
        return st.top();
    }
    
    int getMin() {
        return minst.top();
    }
};
