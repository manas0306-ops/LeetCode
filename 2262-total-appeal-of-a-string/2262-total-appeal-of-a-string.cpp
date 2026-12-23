class Solution {
public:
    long long appealSum(string s) {
        long long ans=0;
        vector<int>last(26,-1);
        for(int i=0;i<s.length();++i){
            int ch=s[i]-'a';
            int leftStart=i-last[ch];
            int rightEnd=s.length()-i;
            ans+=1LL*leftStart*rightEnd;
            last[ch]=i;
        }
        return ans;
    }
};