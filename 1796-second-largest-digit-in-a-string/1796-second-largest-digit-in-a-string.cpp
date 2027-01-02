class Solution {
public:
    int secondHighest(string s) {
        int h=-1;
        int sh= -1;
        for(auto it: s){
            if(it>=48 && it<58){
                int k= it-'0';
                if(k>h){
                    sh=h;
                    h=k;
                }
                else if(k<h && k>sh) sh=k;
            }
        }
        return sh;
    }
};