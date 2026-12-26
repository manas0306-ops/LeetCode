class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        vector<bool>arr(101,false);
        for(auto x:bulbs){
            arr[x]=!arr[x];
        }
        for(int i=1;i<101;++i){
            if(arr[i]) ans.push_back(i);
        }
        return ans;
    }
};