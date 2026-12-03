class Solution {
public:
    vector<vector<int>> findMatrix(vector<int>& nums) {
        map<int,int>mp;
        vector<vector<int>>arr;
        for(int i=0;i<nums.size();i++){
            int freq=mp[nums[i]];
            if(freq==arr.size()) arr.push_back({});
            arr[freq].push_back(nums[i]);
            mp[nums[i]]++;
        }
        return arr;
    }
};