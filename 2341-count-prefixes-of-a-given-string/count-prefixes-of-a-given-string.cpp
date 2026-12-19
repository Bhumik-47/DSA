class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int n1=words.size(); int n2=s.size();
        int r=0;
        for(int j=0;j<n1;++j){
            int wi=words[j].size();
            bool chk=0; int i=0;
            for(int k=0;k<wi;k++){
                if(i==n1 && k<wi-1){
                    chk=1;
                    break;
                }
                if(words[j][k]!=s[i]){
                    chk=1;
                    break;
                }
                i++;
            }
            if(!chk)r++;
        }
        return r;
    }
};