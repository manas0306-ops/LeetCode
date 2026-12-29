class Solution {
public:
    int dominantIndex(vector<int>& nums) {
        int maxi=INT_MIN;
        int sl;
        int index;
        for(int i=0;i<nums.size();++i){
            if(nums[i]>maxi){
                sl=maxi;
                maxi=nums[i];
                index=i;
            }else if(nums[i]>sl) sl=nums[i];
        }
        if(maxi>=2*sl) return index;
        return -1;
    }
};