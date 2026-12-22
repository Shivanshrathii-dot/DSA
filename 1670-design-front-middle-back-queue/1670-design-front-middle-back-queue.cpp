class FrontMiddleBackQueue {
public:
deque<int>left;
deque<int>right;
    FrontMiddleBackQueue() {
    }
    void pushFront(int val) {
        left.push_front(val);
        if(left.size()>right.size()+1){
            right.push_front(left.back());
            left.pop_back();
        }
        
    }
    
    void pushMiddle(int val) {
        if(left.size()==right.size()){
            left.push_back(val);
        }else{
            right.push_front(left.back());
            left.pop_back();
            left.push_back(val);
        }
        
    }
    
    void pushBack(int val) {
        right.push_back(val);
        if(right.size()>left.size()){
            left.push_back(right.front());
            right.pop_front();
        }  
    }
    
    int popFront() {
        if(left.empty() && right.empty()){
            return -1;
        }
        int ans=left.front();
        left.pop_front();
        if(left.size()<right.size()){
            left.push_back(right.front());
            right.pop_front();
        }
        return ans;
        
    }
    
    int popMiddle() {
         if(left.empty() && right.empty()){
            return -1;
        }
        int ans=left.back();
        left.pop_back();
        if(left.size()<right.size()){
            left.push_back(right.front());
            right.pop_front();
        }
        return ans;
    }
    
    int popBack() {
         if(left.empty() && right.empty()){
            return -1;
        }
        int ans=0;
        if(!right.empty()){
            ans=right.back();
            right.pop_back();
        }
        else{
            ans=left.back();
            left.pop_back();
        }
        if(left.size() > right.size() + 1) {
        right.push_front(left.back());
        left.pop_back();
    }


        return ans;
        
    }
};

/**
 * Your FrontMiddleBackQueue object will be instantiated and called as such:
 * FrontMiddleBackQueue* obj = new FrontMiddleBackQueue();
 * obj->pushFront(val);
 * obj->pushMiddle(val);
 * obj->pushBack(val);
 * int param_4 = obj->popFront();
 * int param_5 = obj->popMiddle();
 * int param_6 = obj->popBack();
 */