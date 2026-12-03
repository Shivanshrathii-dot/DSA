class Solution {
public:
    string minWindow(string s, string t) {
        if(t.size()>s.size()){
            return "";
        }
        unordered_map<char,int>mp;
        for(char &ch:t){
            mp[ch]++;
        }
        int l=0;
        int r=0;
        int mini=INT_MAX;
        int count=t.size();
        int index=0;
        while(r<s.size()){
            char ch=s[r];
            if(mp[ch]>0){
                count--;
                
            }mp[ch]--;
            while(count==0){
                int currentwindow=r-l+1;
                if(mini>currentwindow){
                    mini=currentwindow;
                    index=l;
                }
                mp[s[l]]++;
                if(mp[s[l]]>0){
                    count++;
                }
                l++;
            }
            r++;

        }
        return mini==INT_MAX?"":s.substr(index,mini);
        
    }
};