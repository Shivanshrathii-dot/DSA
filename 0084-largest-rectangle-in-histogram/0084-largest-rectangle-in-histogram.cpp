class Solution {
public:
vector<int>NSE(vector<int>& heights){
    stack<int>st;
    int n=heights.size();
    vector<int>ans(n);
    
    for(int i=n-1;i>=0;i--){
        while(!st.empty() && heights[st.top()]>=heights[i]){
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
vector<int>PSE(vector<int>& heights){
     stack<int>st;
     int n=heights.size();
    vector<int>ans(n);
    
    for(int i=0;i<n;i++){
        while(!st.empty() && heights[st.top()]>=heights[i]){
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
int largestRectangleArea(vector<int>& heights) {
    vector<int>nse=NSE(heights);
    vector<int>pse=PSE(heights);
    int area=0;

    for(int i=0;i<heights.size();i++){
        int width=nse[i]-pse[i]-1;
        area= max(area,heights[i]*width);
    }
    return area;
        
    }
};