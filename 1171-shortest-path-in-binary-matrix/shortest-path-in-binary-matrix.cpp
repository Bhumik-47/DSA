class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        int n = grid.size();
        if (grid[0][0] == 1 || grid[n - 1][n - 1] == 1) return -1;
        queue<pair<int,pair<int,int>>>q;
        q.push({1,{0,0}}); grid[0][0]=1;
        while(!q.empty()){
            auto it=q.front(); q.pop();
            int x=it.second.first; int y=it.second.second;
            int st=it.first;
            if(x==n-1 && y==n-1)return st;
            int mx[8]={-1,0,1,0,1,-1,1,-1};
            int my[8]={0,1,0,-1,1,-1,-1,1};
            for(int i=0;i<8;i++){
                int nx=x+mx[i]; int ny=y+my[i];
                if(nx>=0 && nx<n && ny>=0 && ny<n && grid[nx][ny]==0){
                    grid[nx][ny]=1;
                    q.push({st+1,{nx,ny}});
                }
            }
        }
        return -1;
    }
};