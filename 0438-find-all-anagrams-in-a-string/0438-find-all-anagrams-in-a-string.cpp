class Solution {
public:
vector<int> findAnagrams(string s, string p) {
    vector<int>freqs(26,0);
    vector<int>freqp(26,0);
    vector<int>ans;
    int l=0;
    int r=p.size()-1;
    if(p.size()>s.size()){
        return ans;
    }
    for(int i=0;i<p.size();i++){
        freqp[p[i]-'a']++;
        freqs[s[i]-'a']++;
    }
    if(freqp==freqs){
        ans.push_back(0);
    }
    while(r<s.size()-1){
        freqs[s[l]-'a']--;
        l++;
        r++;
        freqs[s[r]-'a']++;
        if(freqs==freqp){
            ans.push_back(l);
        }
    }
    return ans;


    }
};
// TLE
// bool check(string s, string p, int l, int r) {
//             unordered_map<char, int> mp;
//             for (int i = 0; i < p.size(); i++) {
//                 mp[p[i]]++;
//             }
//             for (int i = l; i <= r; i++) {
//                 mp[s[i]]--;
//             }
//             for (auto x : mp) {
//                 if (x.second != 0) {
//                     return false;
//                 }
//             }
//             return true;
//         }
//     vector<int> findAnagrams(string s, string p) {
//         vector<int> ans;
//         if(p.size()>s.size()){
//             return ans;
//         }
//         int l = 0;
//         int r = p.size() - 1;
//         while (r < s.size()) {
//             if(check(s, p, l, r)){
//                  ans.push_back(l);
//             }
//             l++;
//             r++;
//         }
//         return ans;