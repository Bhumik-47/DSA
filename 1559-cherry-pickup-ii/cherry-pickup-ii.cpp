class Solution {
public:
    int fun(vector<vector<int>>& grid,int i, int j1,int j2,vector<vector<vector<int>>>&v){
        int m=grid.size(); int n=grid[0].size();
        if(j1<0 || j1>=n || j2<0 || j2>=n)return -1e8;
        if(i==m-1){
            if(j1!=j2)return grid[i][j1]+grid[i][j2];
            else return grid[i][j1];
        }
        if(v[i][j1][j2]!=-1)return v[i][j1][j2];
        int maxi=-1e8;
        for(int dj1=-1;dj1<=1;dj1++){
            for(int dj2=-1;dj2<=1;dj2++){
                if(j1!=j2){
                    maxi= max(maxi,grid[i][j1]+grid[i][j2]+fun(grid,i+1,j1+dj1,j2+dj2,v));
                }
                else{
                    maxi=max(maxi,grid[i][j1]+fun(grid,i+1,j1+dj1,j2+dj2,v));
                }
                
            }
        }
        return v[i][j1][j2]=maxi;
    }
    int cherryPickup(vector<vector<int>>& grid) {
        int n=grid[0].size(); int m=grid.size();
        vector<vector<vector<int>>>v(m,vector<vector<int>>(n,vector<int>(n,-1)));
        return fun(grid,0,0,n-1,v);
    }
};