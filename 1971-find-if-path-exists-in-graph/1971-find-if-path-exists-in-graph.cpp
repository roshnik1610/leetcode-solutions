class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<int> adj[n];
        for( int i=0; i<edges.size(); i++){
            int u= edges[i][0];
            int v= edges[i][1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        vector<int>vis(n,0);
        queue<int>q;
        q.push(source);
        vis[source]=1;
        while(!q.empty()){
            int v= q.front();
            q.pop();
            for(int neighbours:adj[v]){
                if(vis[neighbours]==0){ vis[neighbours]=1;
                q.push(neighbours);}
            }
        }
        if(vis[destination]==1){ return true;}
        return false;
    }
};