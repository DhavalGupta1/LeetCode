class Solution {
public:
    int firstMatchingIndex(string s) {
        int len = s.length();
        for(int i=0;i<len;i++){
            if(s[i]==s[len-i-1]){
                return i;
            }
        }
        return -1;
    }
};