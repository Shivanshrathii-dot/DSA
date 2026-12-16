class MinStack {
public:
stack<long long >st;
long long mini=LLONG_MAX;
    void push(int value) {
        if(st.empty()){
            mini=value;
            st.push(value);
        }else {
            if(mini>value){
                st.push(2LL *value-mini);
                mini=value;
            }else{
                st.push(value);
            }
        }
        
    }
    
    void pop() {
        if(st.empty()){
            return ;
        }
        long long n=st.top();
        st.pop();
        if(n<mini){
            mini=2*mini-n;
        }
        if(st.empty()){
            mini=LLONG_MAX;
        }
    }
    
    int top() {
        if(st.empty()){
            return NULL;
        }
        long long n=st.top();
        if(mini<n){
            return n;
        }else{
            return mini;
        }
        
    }
    
    int getMin() {
        return mini;
        
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */