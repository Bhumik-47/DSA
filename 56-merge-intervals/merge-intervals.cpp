class Solution {
public:
    vector<vector<int>> merge(vector<vector<int>>&in) {
        int n=in.size();
        sort(in.begin(),in.end(),[](vector<int>&a,vector<int>&b){
            return a[0]<b[0];
        });
        vector<vector<int>>ans;
        vector<int>pr=in[0];
        for(int i=1;i<n;i++){
            if(in[i][0]<=pr[1]){
                pr[1]=max(pr[1],in[i][1]);
            }else{
                ans.push_back(pr);
                pr=in[i];
            }
        }
        ans.push_back(pr);
        return ans;
    }
};