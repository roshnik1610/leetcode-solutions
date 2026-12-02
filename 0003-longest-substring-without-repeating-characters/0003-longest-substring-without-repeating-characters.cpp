class Solution {
public:
    int lengthOfLongestSubstring(string s) {
vector<int> mp(256,0); int len=0;
int l=0,r=0; int n= s.length();
while(r<n){
    if(mp[s[r]]!= 0){
        
        while(mp[s[r]]!=0){
            mp[s[l]]--;
            l++;
        }
    }
    mp[s[r]]++; 
        len= max(len, r-l+1);
    r++;
}
return len;
      
    }
};