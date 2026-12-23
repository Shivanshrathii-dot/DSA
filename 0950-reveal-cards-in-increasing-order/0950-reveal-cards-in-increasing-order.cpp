class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        int n=deck.size();
        sort(deck.begin(),deck.end());
        deque<int>dq;
        for(int i=0;i<deck.size();i++){
            dq.push_back(i);
        }
        vector<int>ans(n,0);
        for(int i=0;i<n;i++){
            ans[dq.front()]=deck[i];
            dq.pop_front();
            if(!dq.empty()){
                dq.push_back(dq.front());
                dq.pop_front();
            }
        }
        return ans;
        
    }
};