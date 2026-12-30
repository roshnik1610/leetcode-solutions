class Solution {
public:
    vector<vector<int>> updateMatrix(vector<vector<int>>& mat) {
        int m= mat.size(); int n= mat[0].size();
       vector<vector<int>>dis(m, vector<int>(n,-1)); queue<pair<int,int>>q;
       for( int i=0; i<m; i++){
        for( int j=0; j<n; j++){
            if(mat[i][j]==0){
                q.push({i,j});
                dis[i][j]=0;
             }
        }}
        while(!q.empty()){
            int size=q.size();
            for( int i=0; i<size; i++){
                int r= q.front().first;
                int c= q.front().second;
                q.pop();
                if(r+1<m && dis[r+1][c]==-1){
                    dis[r+1][c]= dis[r][c]+1; q.push({r+1,c});
                }
                 if(r-1>=0 && dis[r-1][c]==-1){
                    dis[r-1][c]= dis[r][c]+1; q.push({r-1,c});
                }
                 if(c+1<n && dis[r][c+1]==-1){
                    dis[r][c+1]= dis[r][c]+1; q.push({r,c+1});
                }
                 if(c-1>=0 && dis[r][c-1]==-1){
                    dis[r][c-1]= dis[r][c]+1; q.push({r,c-1});
                }
            }
        }
     return dis;
    }
};