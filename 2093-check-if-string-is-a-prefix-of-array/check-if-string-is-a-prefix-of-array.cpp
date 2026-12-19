class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n1=s.size(); int n2=words.size();
        int i=0;
        for(int j=0;j<n2;++j){
            if(i==n1)return true;
            int wi=words[j].size();
            for(int k=0;k<wi;k++){
                if(words[j][k]!=s[i])return false;
                i++;
            }
        }
        return i==n1;
    }
};