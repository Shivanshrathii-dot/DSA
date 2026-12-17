class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        vector<int>ans(nums.size(),-1);
        stack<int>st;
        int n=nums.size();
        for(int i=0;i<2*n;i++){
            int idx=i%n;
            while(!st.empty() && nums[st.top()]<nums[idx]){
                ans[st.top()]=nums[idx];
                st.pop();
            }
            st.push(idx);
        }
        return ans;
        
    }
};