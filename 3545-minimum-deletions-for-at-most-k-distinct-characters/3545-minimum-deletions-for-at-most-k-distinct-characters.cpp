class Solution {
public:
    int minDeletion(string s, int k) {
        int arr[26]={0};
        for( int i=0; i<s.length(); i++){
            arr[s[i]-'a']++;
        }
        vector<int>freq;
        for( int i=0; i<26; i++){
            if(arr[i]>0){ freq.push_back(arr[i]);}
        }
        sort(freq.begin(), freq.end()); long long ans=0;

        if(freq.size()<k){ return 0;}
        for( int i=0; i<freq.size()- k; i++){
        ans= ans+freq[i];
        }
        return ans;
    }
};