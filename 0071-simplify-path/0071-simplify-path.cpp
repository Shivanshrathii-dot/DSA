class Solution {
public:
    string simplifyPath(string path) {
        stack<string> st;
        string temp = "";
        int n = path.size();
        for (int i = 0; i <= n; i++) {
            if (i == n || path[i] == '/') {
                if (temp == "..") {
                    if (!st.empty()) {
                        st.pop();
                    }
                } else if (temp != "" && temp != ".") {
                    st.push(temp);
                }
                temp = "";
            } else {
                temp += path[i];
            }
        }
        string ans = "";
        while (!st.empty()) {
            ans = "/" + st.top() + ans;
            st.pop();
        }
        if (ans == "") {
            return "/";
        }
        return ans;
    }
};