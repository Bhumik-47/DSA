class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        if(n==k)return n;
        int l=0,maxlen=0,z=0;
        for(int r=0;r<n;++r){
            if(nums[r]==0)z++;
            if(z>k){
                if(nums[l]==0)z--;
                l++;
            }
            if(z<=k)maxlen=max(maxlen,r-l+1);
        }
        return maxlen;
    }
};