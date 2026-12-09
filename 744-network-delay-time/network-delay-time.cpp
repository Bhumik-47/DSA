class Solution {
public:
    int networkDelayTime(vector<vector<int>>& times, int n, int k) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        pq.push({0,k});
        vector<pair<int,int>>adj[n+1];
        for(int i=0;i<times.size();i++){
        int u=times[i][0]; int v=times[i][1];
        int wt=times[i][2];
        adj[u].push_back({v,wt});
        }
        vector<int>dist(n+1,1e9); dist[k]=0;
        while(!pq.empty()){
            auto it = pq.top(); pq.pop();
            int time=it.first; int node=it.second;
            for(auto it:adj[node]){
            int adi=it.second; int adno=it.first;
            if(adi+time<dist[adno]){
                dist[adno]=adi+time;
                pq.push({adi+time,adno});
            }
            }
        }
        int maxi=0;bool p=0;
        for(int i=1;i<=n;i++){
            if(dist[i]==1e9){p=1; break;}
            maxi=max(maxi,dist[i]);
        }
        if(p)return -1;
        return maxi;
    }
};