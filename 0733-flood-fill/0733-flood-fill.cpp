class Solution {
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        queue<pair<int,int>>q;
        if( image[sr][sc]==color){return image;}
        q.push({sr,sc});
        int n = image.size();
        int m = image[0].size();
        int originalcolor=image[sr][sc];
        image[sr][sc]=color;
        while(!q.empty()){
            int r= q.front().first;
            int c= q.front().second;q.pop();
            if(c+1 <m && image[r][c+1]==originalcolor){q.push({r,c+1});
            image[r][c+1]=color;}
            if(c-1>=0 && image[r][c-1]==originalcolor){q.push({r,c-1});
            image[r][c-1]=color;}
            if(r+1<n && image[r+1][c]==originalcolor){q.push({r+1,c});
            image[r+1][c]=color;}
            if(r-1>=0 && image[r-1][c]==originalcolor){q.push({r-1,c});
            image[r-1][c]=color;}

        }
        return image;

    }
};