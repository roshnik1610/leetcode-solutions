class Solution {
public:
    int firstMatchingIndex(string s) {
       
        int i=0; int n= s.length(); int ans= INT_MAX;
         if( n==1){
            return 0;
         }
        while(i<(n/2)+1){
        if(s[i]==s[n-i-1]){
            ans= min(ans, i);
        }
        i++;
        }
        return ans==INT_MAX? -1: ans;
    }
};