class Solution {
public:
    int maxNumberOfBalloons(string text) {
        string b = "balloon";
        unordered_map<char,int> ball;
        unordered_map<char,int> freq;
        for(int i = 0; i<b.length(); i++){
            ball[b[i]]++;
        }
        for(int i=0; i<text.length(); i++){
            freq[text[i]]++;
        }
        int k = 0;
        bool check = true;
        while(check){
            for(auto i : ball){
                if(ball[i.first]>freq[i.first]){
                    check = false;
                    break;
                    }
                freq[i.first] =  freq[i.first] - ball[i.first];
            

            }
            if(check==true) k++;
        
        }

        return k;
    }
};