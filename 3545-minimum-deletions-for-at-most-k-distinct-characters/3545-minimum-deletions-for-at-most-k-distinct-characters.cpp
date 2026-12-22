class Solution {
public:
    int minDeletion(string s, int k) {
        int ans=0;
        unordered_map<int,int>mp;
        for(int i=0;i<s.size();i++){
            mp[s[i]]++;
        }
        vector<int>freq;
        for(auto x:mp){
            freq.push_back(x.second);
        }
        sort(freq.begin(),freq.end());
        int n=freq.size();
        while(n>k){
            ans+=freq[0];
            freq.erase(freq.begin());
             n--;
        }
        return ans;
    }
};