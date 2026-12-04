class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) {
         unordered_map<char,int>mp;
        int l=0;
        int r=0;
        int maxi=0;
        int ans=0;
        for(r=0;r<answerKey.size();r++){
            mp[answerKey[r]]++;
            maxi=max(maxi,mp[answerKey[r]]);
            while((r-l+1)-maxi>k){
                mp[answerKey[l]]--;
                l++;
            }
            ans=max(ans,r-l+1);
        }
        return ans;
    }
};