class Solution {
public:
    int digitSum(int a){
        int sum=0;
        while(a!=0){
            int d=a%10;
            sum+=d;
            a/=10;
        }
        return sum;
    }
    long long countPairs(vector<int>& nums, int d) {
        int count=0;
        int n=nums.size();
        map<int,int>mp;
        long long ans=0;
        for(int j=d;j<n;++j){
            int i=j-d;
            int sum=digitSum(nums[i]);
            ++mp[sum];
            int curr=digitSum(nums[j]);
            ans+=mp[curr];
        }return ans;
    }
};