class Solution {
public:
    int minOperations(vector<int>& nums) {
        map<int,int>mp;
        for(int i=0;i<nums.size();++i){
            ++mp[nums[i]];
        }
        int count=0;
        for(auto [val,cnt]:mp){
            if(cnt==1) return -1;
            count+=(cnt+2)/3;
        }
        return count;
    }
};