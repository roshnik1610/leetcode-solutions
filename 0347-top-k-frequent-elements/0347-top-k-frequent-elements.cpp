class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
map<int,int> ele;vector<int>ans;
for( int i=0; i<nums.size(); i++){
ele[nums[i]]++;
} 
priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
for( auto x: ele){
pq.push({x.second,x.first});
if(pq.size()>k){
    pq.pop();
}
}
while(!pq.empty()){
    int x= pq.top().second;
    ans.push_back(x);
    pq.pop();
}
return ans;
    }
};