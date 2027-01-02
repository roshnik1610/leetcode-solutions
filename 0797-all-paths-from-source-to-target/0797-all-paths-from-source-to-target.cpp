class Solution {
public:
    void inser(vector<vector<int>> & ans, vector<vector<int>> graph,vector<int> & path, int i, int target){
     if(i==target){  
     ans.push_back(path); return;}
        for( int neighbours:graph[i]){path.push_back(neighbours);
        inser(ans,graph,path,neighbours, target);
        path.pop_back();}
     
    }
    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> ans;
        int target= graph.size()-1; vector<int> path={0};
        inser(ans,graph,path,0, target);
        return ans;

    }
};