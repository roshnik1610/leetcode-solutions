class Solution {
public:
    int findMaxLength(vector<int>& nums) { int len=0;
     for( int i=0; i<nums.size(); i++){
        if(nums[i]==0){
            nums[i]=-1;
        }
     }
     unordered_map<int, int>mp;
     int sum=0; mp[0]=-1;
     for( int i=0;i<nums.size(); i++){
      sum= sum+ nums[i];
    if(mp.find(sum)!=mp.end()){
        len= max(len, i-mp[sum]);
    }
    else{
    mp[sum]=i;}
     }
        return len;
    }
};