class Solution {
public:
    int maxDistinct(string s) {
        map<char,int>mp;
        for(auto i:s){
            mp[i]=1;
        }
        int count=0;
        for(int i=0;i<s.length();++i){
            if(mp.find(s[i])!=mp.end() && mp[s[i]]==1){
                ++count;
                mp[s[i]]--;
            }
        }
        return count;
    }
};