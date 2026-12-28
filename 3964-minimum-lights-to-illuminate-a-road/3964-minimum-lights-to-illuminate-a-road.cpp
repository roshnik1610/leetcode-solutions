class Solution {
public:
    int minLights(vector<int>& lights) {
         int n= lights.size();
        vector<int> illuminated(n+1,0);int left=0, right=0; int ans=0; int rem=0;
        for( int i=0; i<n; i++){
            if(lights[i]>0){
             left= max(0,i-lights[i]);
             right=min(n-1,i+lights[i]);
             illuminated[left]++;
             illuminated[right+1]--;
        }}
        for(int i=1; i<n; i++){
            illuminated[i]= illuminated[i-1]+illuminated[i];
        }


        for( int i=0; i<n; i++){
            if(illuminated[i]==0){
                if(i+1<n ){
                    illuminated[i+1]=1;
                    
                    if(i+2<n){
                    illuminated[i+2]=1;
                    }
                    
                }
                ans++; illuminated[i]=1;

            }
        }
        return ans;
    }
};