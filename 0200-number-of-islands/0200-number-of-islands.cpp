class Solution {
public:
    int numIslands(vector<vector<char>>& grid) {
        int m= grid.size(); int n= grid[0].size(); int count=0;
        vector<vector<int>>vis (m, vector<int>(n,0));
        for( int i=0; i<m; i++){
            for( int j=0; j<n; j++){
                if(grid[i][j]=='1' && vis[i][j]==0){
                    vis[i][j]=1;
                    queue<pair<int,int>>q; count++;
                    q.push({i,j});
                    while(!q.empty()){
                        int r= q.front().first;
                        int c= q.front().second;
                        q.pop();
                        if(r+1<m && grid[r+1][c]=='1' && vis[r+1][c]==0){
                         q.push({r+1,c});
                         vis[r+1][c]=1;
                        }
                         if(r-1>=0 && grid[r-1][c]=='1' && vis[r-1][c]==0){
                         q.push({r-1,c});
                         vis[r-1][c]=1;
                        }
                         if(c+1<n && grid[r][c+1]=='1' && vis[r][c+1]==0){
                         q.push({r,c+1});
                         vis[r][c+1]=1;
                        }
                         if(c-1>=0 && grid[r][c-1]=='1' && vis[r][c-1]==0){
                         q.push({r,c-1});
                         vis[r][c-1]=1;
                        }
                    }
                }
            }
        }
        return count;
    }

};