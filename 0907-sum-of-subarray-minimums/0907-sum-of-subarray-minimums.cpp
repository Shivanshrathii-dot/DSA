class Solution {
public:
    vector<int> PSE(vector<int>& arr) {
        stack<int> st;
        vector<int> ans;
        int n = arr.size();
        for (int i = 0; i < arr.size(); i++) {
            while (!st.empty() && arr[st.top()] >= arr[i]) {
                st.pop();
            }
            if (st.empty()) {
                ans.push_back(-1);
            } else {
                ans.push_back(st.top());
            }
            st.push(i);
        }
        return ans;
    }
    vector<int> NSE(vector<int>& arr) {
        int n = arr.size();
        stack<int> st;
        vector<int> ans(n);
        for (int i = n - 1; i >= 0; i--) {
            while (!st.empty() && arr[st.top()] > arr[i]) {
                st.pop();
            }
            if (st.empty()) {
                ans[i]=n;
            } else {
                ans[i]=st.top();
            }
            st.push(i);
        }
        return ans;
    }
    int sumSubarrayMins(vector<int>& arr) {
        int n = arr.size();
        int mod = (int)1e9 + 7;
        vector<int>left=PSE(arr);
        vector<int>right=NSE(arr);
        long long sum = 0;
        for (int i = 0; i < n; i++) {
            long long contri = 1LL*arr[i] * (i - left[i]) * (right[i] - i);
            sum = (sum + contri) % mod;
        }
        return sum;
    }
};