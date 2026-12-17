class Solution {
public:
    char findTheDifference(string s, string t) {
        int a=0;
        for(char c:t){
            a^=c;
        }
        for(char c:s){
            a^=c;
        }
        return int(a);
    }
};