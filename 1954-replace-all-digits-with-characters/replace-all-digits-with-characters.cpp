class Solution {
public:
    string replaceDigits(string s) {
        int len=s.size();
        for(int i=1;i<len;i+=2){
            int cn=s[i]-'0';
            s[i]=char(s[i-1]+cn);
        }
        return s;
    }
};