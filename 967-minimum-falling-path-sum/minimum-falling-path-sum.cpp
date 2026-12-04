class Solution {
public:
    int fun(vector<vector<int>>& m,int i,int j,vector<vector<int>>&memo){
        int n=m.size();
        if(j<0 || j>=n)return 1e9;
        if(i==n-1){
            return m[n-1][j];
        }
        if(memo[i][j]!=1e9)return memo[i][j];
        int mini=1e9;
        for(int dj=-1;dj<=1;dj++){
            mini=min(mini,m[i][j]+fun(m,i+1,j+dj,memo));
        }
        return memo[i][j]=mini;
    }
    int minFallingPathSum(vector<vector<int>>& m) {
        int n=m.size();
        int ans=1e9;
        vector<vector<int>>memo(n,vector<int>(n,1e9));
        for(int i=0;i<n;i++){
            ans=min(ans,fun(m,0,i,memo));
        }
        return ans;
    }
};