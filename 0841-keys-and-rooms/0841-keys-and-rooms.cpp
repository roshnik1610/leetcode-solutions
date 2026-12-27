class Solution {
public:
    bool canVisitAllRooms(vector<vector<int>>& rooms) {
        int n= rooms.size();
       
       vector<int>vis(n,0);
       queue<int>q;
       q.push(0);vis[0]=1;
       while(!q.empty()){
        int v= q.front();
        q.pop(); 
        for( int l: rooms[v]){
        if(vis[l]==0){
       vis[l]=1;
       q.push(l);}
        }
       }
       for( int i=0 ;i<n; i++){
        if(vis[i]==0){ return false;}
       }
       return true;
       
    }
};