class Solution {
public:
    int timeRequiredToBuy(vector<int>& tickets, int k) {
        deque<pair<int,int>>dq;
        for(int i=0;i<tickets.size();i++){
            dq.push_back({i,tickets[i]});
        }
        int count=0;
        while(!dq.empty()){
            dq.front().second--;
            count++;
            
            if(dq.front().second==0){
                if(dq.front().first==k){
                    return count;
                }
                dq.pop_front();
            }else{
                dq.push_back(dq.front());
                dq.pop_front();
            }

        }
        return count;
        
    }
};