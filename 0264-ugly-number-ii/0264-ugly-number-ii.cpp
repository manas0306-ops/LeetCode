class Solution {
public:
    int nthUglyNumber(int n) {
        vector<int>arr(n+1);
        int i2,i3,i5;
        i2=i3=i5=1;
        arr[1]=1;
        for(int i=2;i<=n;++i){
            int i2Un=arr[i2]*2;
            int i3Un=arr[i3]*3;
            int i5Un=arr[i5]*5;
            int mini=min({i2Un,i3Un,i5Un});
            arr[i]=mini;
            if(mini==i2Un) i2++;
            if(mini==i3Un) i3++;
            if(mini==i5Un) i5++;
        }
        return arr[n];
    }
};