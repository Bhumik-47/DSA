class Solution {
public:
    vector<int> simulateArray(vector<int>& nums, int k) {
       int n=nums.size(); vector<int>upd=nums;
       int st=0;
       while(st<k){
        st++;
        for(int i=0;i<n-1;i++){
            if(nums[i]<=nums[i+1])upd[i]--;
        }
        for(int i=n-1;i>0;i--){
            if(nums[i]>nums[i-1])upd[i]++;
        }
        nums=upd;
       }
       return upd;
    }
};