class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
int sum=0, len=INT_MAX;
int l=0,r=0; int n=nums.size();
while(r<n){
    if(sum<target){
        sum= sum+nums[r];
       
    }
    if(sum>=target){
     len= min(len, r-l+1);   }
        while(sum>=target){
           
        sum= sum-nums[l];
        l++;
          if(sum>=target){
     len= min(len, r-l+1);   }
       
    }
     r++;
    
}
return len==INT_MAX?0:len;
    }
};