class Solution {
public:
    string replaceDigits(string s) {
        int len=s.length();
        for(int i=1;i<len;i+=2){
            char temp=s[i-1];
            int shift=(int)s[i]-'0';
            s[i]=temp+shift;
        }
        return s;
    }
};