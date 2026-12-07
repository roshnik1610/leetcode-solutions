class Solution {
public:
    string truncateSentence(string s, int k) {
            string ans = "";
            int i = 0 ;
            while(i<s.length() && k>0){
                if(s[i]==' ') k--;
                if(k>0){ans = ans + s[i];}
                i++;
            }

            return ans;
    }
};