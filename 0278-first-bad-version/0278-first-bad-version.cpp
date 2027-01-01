// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int check(int  low, int  high){
        if(low==high){ return low;}
        int mid= low+(high-low)/2;
        if(isBadVersion(mid)){ return check(low,mid);}
        return check(mid+1,high);
    }
    int firstBadVersion(int n) {
int low=1; int high= n; int ans=0;
     ans= check(low,high);
    return ans;
    }
};