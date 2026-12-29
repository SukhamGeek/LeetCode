class Solution {
public:
    int minLights(vector<int>& lights) {
        int n= lights.size();
        vector<int> diff(n,0);
        for(int i=0; i<n; i++){
            if(lights[i]==0) continue;
            int l= max(0, i-lights[i]);
            int r= min(n-1, i+lights[i]);
            diff[l]+=1;
            if((r+1)<n) diff[r+1]+=-1;
        }
        long long presum= diff[0];
        for(int i=1; i<n; i++){
            presum+= diff[i];
            diff[i]= presum;
        }
        int cons=0;
        int ans=0;
        for(int i=0; i<n; i++){
            if(diff[i]==0) cons++;
            if(diff[i]==1){
                if(cons>0){
                    ans+= (cons+2)/3;
                    cons=0;
                } 
            }
        }
        if(cons>0) ans+= (cons+2)/3;
        return ans;
    }
};