class Solution {
public:
    bool find132pattern(vector<int>& nums) {
        int n=nums.size();
        stack<int>st;
        int j=INT_MIN;
        for(int i=n-1;i>=0;i--){
            if(nums[i]<j){
                return true;
            }
            while(!st.empty() && nums[st.top()]<nums[i]){
                j=nums[st.top()];
                st.pop();
            }
            st.push(i);
        }
        return false;
        
    }
};