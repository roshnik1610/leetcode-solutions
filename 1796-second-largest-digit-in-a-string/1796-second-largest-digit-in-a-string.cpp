class Solution {
public:
    int secondHighest(string s) {
        int ans1=-1; int ans2=-1;
        for( int i=0; i<s.length(); i++){
            if(isdigit(s[i])){
                int num= s[i]-'0';
               if(num>ans1){
                ans2=ans1;
                ans1=num;
               }
                if(num<ans1 && num>ans2){
                    ans2= num;
                }

            }
        }
        return ans2;
    }
};