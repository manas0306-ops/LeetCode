class Solution {
public:
    bool canConstruct(string s, int k) {
        int sl=s.length();
        if(sl<k) return false;
        if(sl==k) return true;
        map<char,int>mp;
        for(auto c:s){
            mp[c]++;
        }
        int count=0;
        for(auto [c,freq]:mp){
            if(freq%2==1) ++count;
        }
        return count<=k;
    }
};