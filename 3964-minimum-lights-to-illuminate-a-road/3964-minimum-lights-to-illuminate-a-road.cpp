class Solution {
public:
    int minLights(vector<int>& lights) {
        int ans=0;
        int n= lights.size();
        int r=-1;
        vector<bool> gaps(1e5, false);
        for(int i=0; i<n; i++){
            if(lights[i]==0){
               continue;
            } 
            else{
                int nr= min(n-1,i+lights[i]);
                int start= max(r,i);
                if(nr<=r) continue;
                for(int j=start; j<=nr; j++){
                    if(gaps[j]) continue;
                    gaps[j]= true;
                }
                r=nr;
            }
        }
        int l=n-1;
        for(int i=n-1; i>=0; i--){
            if(lights[i]==0){
               continue;
            } 
            else{
                int nl= max(0,i-lights[i]);
                if(nl>=l) continue;
                int start= min(l,i);
                for(int j=start; j>=nl; j--){
                    if(gaps[j]) continue;
                    gaps[j]= true;
                }
                l=nl;
            }
        }
      
        int cons=0;
        for(int i=0; i<n; i++){
            if(gaps[i]==false) cons++;
            if(gaps[i] && cons>0){
                ans+= ceil((cons + 2)/3);
                cons=0;
            }
        }
        if(cons>0) ans+= ceil((cons + 2)/3);
        return ans;
    }
};