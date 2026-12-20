class Solution {
public:
    long long subArrayRanges(vector<int>& nums) {
        int n=nums.size();
        long long r=0;
        for(int i=0;i<n;i++){
            int mxi=INT_MIN;
            int mni=INT_MAX;
            for(int j=i;j<n;++j){
                mxi=max(mxi,nums[j]);
                mni=min(mni,nums[j]);
                r+=mxi-mni;
            }
        }
        return r;
    }
};