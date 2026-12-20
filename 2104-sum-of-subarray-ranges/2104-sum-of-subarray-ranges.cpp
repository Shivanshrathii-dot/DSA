class Solution {
public:
vector<int>PSE(vector<int>& nums){
    stack<int>st;
    int n=nums.size();
    vector<int>ans(n);
    for(int i=0;i<n;i++){
        while(!st.empty() && nums[st.top()]>=nums[i]){
            st.pop();
        }
        if(st.empty()){
            ans[i]=-1;
        }else{
            ans[i]=st.top();
        }
        st.push(i);
    }
    return ans;
}
vector<int>NSE(vector<int>& nums){
    stack<int>st;
    int n=nums.size();
    vector<int>ans(n);
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && nums[st.top()]>nums[i]){
            st.pop();
        }
        if(st.empty()){
            ans[i]=n;
        }else{
            ans[i]=st.top();
        }
        st.push(i);
    }
    return ans;
}
vector<int>PGE(vector<int>& nums){
    int n=nums.size();
    stack<int>st;
    vector<int>ans(n);
    for(int i=0;i<n;i++){
        while(!st.empty() && nums[st.top()]<=nums[i]){
            st.pop();
        }
        if(st.empty()){
            ans[i]=-1;
        }else{
            ans[i]=st.top();
        }
        st.push(i);
    }
    return ans;
}
vector<int>NGE(vector<int>& nums){
    int n=nums.size();
    stack<int>st;
    vector<int>ans(n);
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && nums[st.top()] <nums[i]){
            st.pop();
        }
        ans[i]=st.empty()?n:st.top();
        st.push(i);
    }
    return ans;
}
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        vector<int>nse=NSE(nums);
        vector<int>pse=PSE(nums);
        vector<int>pge=PGE(nums);
        vector<int>nge=NGE(nums);
        long long maxcontribution=0;
        long long mincontribution=0;
        for(int i=0;i<n;i++){
            maxcontribution+=1LL*nums[i] * (i-pge[i]) * (nge[i]-i);
            mincontribution+=1LL*nums[i]*(i-pse[i])*(nse[i]-i);

        }
        long long ans=maxcontribution-mincontribution;
        return ans;

        
    }
};