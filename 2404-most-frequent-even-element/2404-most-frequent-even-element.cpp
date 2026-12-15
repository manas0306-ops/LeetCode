class Solution {
public:
    int mostFrequentEven(vector<int>& nums) {
        int n=nums.size();
        map<int,int>mp;
        for(auto num:nums){
            if(num%2==0) ++mp[num];
        }
        int count=0;
        int ans=-1;
        for(auto [freq,ele]:mp){
            if(freq>count){
                count=freq;
                ans=ele;
            }
        }
        return ans;
    }
};