class Solution {
public:
    int countSubarrays(vector<int>& nums) {
        unordered_set<int> st;
        int count = 0;
        for(int i = 0; i < nums.size(); i++) {
            if(st.count(nums[i])) {
                count++;
            }
            else {
                st.insert(nums[i]);
            }
        }
        return count;
    }
};