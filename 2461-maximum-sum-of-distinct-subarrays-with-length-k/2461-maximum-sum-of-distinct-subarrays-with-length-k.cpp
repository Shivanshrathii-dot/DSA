class Solution {
public:
    long long maximumSubarraySum(vector<int>& nums, int k) {
        int l=0;
        int r=k-1;
        long long sum=0;
        long long maxi=0;
        unordered_map<int,int>mp;
        for(int i=l;i<=r;i++){
            sum+=nums[i];
            mp[nums[i]]++;
        }
        if(mp.size()==k){
            maxi=sum;
        }
        while(r<nums.size()-1){
            sum-=nums[l];
            mp[nums[l]]--;

            if(mp[nums[l]]==0){
                mp.erase(nums[l]);
            }
            l++;
            r++;
            sum+=nums[r];
            mp[nums[r]]++;

            if(mp.size()==k){
                maxi=max(maxi,sum);
            }
        }
        return maxi;
        
    }
};