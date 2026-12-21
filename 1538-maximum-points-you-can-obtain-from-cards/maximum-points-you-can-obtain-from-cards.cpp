class Solution {
public:
    int maxScore(vector<int>& c, int k) {
        int n=c.size();
        int maxsum=0,ls=0,rs=0;
        for(int i=0;i<=k-1;++i){
            ls+=c[i];
        }
        maxsum=ls;
        int ri=n-1;
        for(int i=k-1;i>=0;--i){
            ls-=c[i];
            rs+=c[ri];
            ri--;
            maxsum=max(maxsum,ls+rs);
        }
        return maxsum;
    }
};