class Solution {
public:
    int countStudents(vector<int>& students, vector<int>& sandwiches) {
        deque<int>dq;
        for(int i=0;i<students.size();i++){
            dq.push_back(students[i]);
        }
        int count=0;
        for(int i=0;i<sandwiches.size();i++){
            while(!dq.empty() && count<dq.size()){
                if(dq.front()==sandwiches[i]){
                    dq.pop_front();
                    count=0;
                    break;
                }else{
                    dq.push_back(dq.front());
                    dq.pop_front();
                    count++;
                    
                }
            }
            if(count==dq.size()){
                break;
            }
        
        }
        return dq.size();
   
    }
};