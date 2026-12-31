class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int i=0;
        for(int a=0;a<nums.size();++a){
            if(nums[a]!=0){
                swap(nums[a],nums[i]);
                ++i;
            }
        }
    }
};