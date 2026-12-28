class Solution {
public:
    int longestValidParentheses(string s) {
        stack<int>st;
        int maxi=0;
        st.push(-1);
        for(int i=0;i<s.size();i++){
            if(s[i]=='('){
                st.push(i);
            }else{
                st.pop();
                if(st.empty()){
                    st.push(i);
                }else{
                      maxi=max(maxi,i-st.top());
                }
            }
        }
        return maxi;
        // int n=s.size();
        // int open=0;
        // int close=0;
        // int maxi=0;
        // for(int i=0;i<n;i++){
        //     if(s[i]=='('){
        //         open++;
        //     }else{
        //         close++;
        //     }
        //     if(open ==close){
        //         maxi= max(maxi,open+close);
        //    }else if(close>open){
        //     close=open=0;
        //    }
        // }
        // open=0;
        // close=0;
        // for(int i=n-1;i>=0;i++){
        //     if(s[i]==')'){
        //         close++;
        //     }else{
        //         open++;
        //     }
        //     if(open ==close){
        //         maxi= max(maxi,open+close);
        //    }else if(open>close){
        //     close=open=0;
        //    }
        // }
        // return maxi;

    }
};