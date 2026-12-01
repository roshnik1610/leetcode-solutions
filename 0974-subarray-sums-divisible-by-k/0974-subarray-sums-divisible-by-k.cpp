class Solution {
public:
    int subarraysDivByK(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        mp[0]=1; int count=0; int sum=0;
        for(int i=0; i<nums.size(); i++){
            sum= sum+nums[i];
            int left= sum%k;
            if(left<0){
                left= left+k;
            } 
            if(mp.find(left)!= mp.end()){
               count= count+ mp[left];
            }
            mp[left]++;
        }
        return count;
    }
};