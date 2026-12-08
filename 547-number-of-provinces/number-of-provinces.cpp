class Solution {
public:
void bfs(int node,vector<int>&vis,vector<vector<int>>& isC){
    int n=isC.size();
    vis[node]=1;
    queue<int>q;
    q.push(node);
    while(!q.empty()){
    int nodeo=q.front(); q.pop();
    for(int j=0;j<n;j++){
        if(isC[nodeo][j]){
        if(!vis[j]){
        vis[j]=1;
        q.push(j);} }
    }
    }
}
    int findCircleNum(vector<vector<int>>& isC) {//1 1 0
        int n=isC.size();                        //1 1 0
        vector<int>vis(n,0); int a=0;            //0 0 1
        for(int i=0;i<n;i++){
            if(vis[i]==0){a+=1; bfs(i,vis,isC);}
        }
        return a;
    }
};