class Solution {
public:
    bool isPalindrome(int x) {
        int tmp=x;
        long long rev=0;
        while(tmp>0){
            rev=rev*10+tmp%10;
            tmp/=10;
        }
        return rev==x;
    }
};