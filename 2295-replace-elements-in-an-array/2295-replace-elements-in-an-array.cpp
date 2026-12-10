class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        map<int,int>mp;
        for(int i=0;i<nums.size();++i){
            mp[nums[i]]=i;
        }
        for(auto x:operations){
            int y=x[0];
            int idx=mp[y];
            nums[idx]=x[1];
            mp[x[1]]=idx;
        }
        return nums;
    }
};