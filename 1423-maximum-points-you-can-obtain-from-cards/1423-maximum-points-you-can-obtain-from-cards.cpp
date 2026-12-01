class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int maximumwindow=cardPoints.size()-k;
        int l=0;
        int r=maximumwindow-1;;
        int sum=0;
        int totalsum=0;
        for(int i=0;i<cardPoints.size();i++){
            totalsum+=cardPoints[i];
        }
        for(int i=l;i<=r;i++){
            sum+=cardPoints[i];
        }
        int mini=sum;
        while(r<cardPoints.size()-1){
            sum-=cardPoints[l];
            l++;
            r++;
            sum+=cardPoints[r];
            mini=min(mini,sum);
        }
        return totalsum-mini;
        
        
    }
};