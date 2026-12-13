class Solution {
public:
    string replaceDigits(string s) {
        int n= s.size();
        if(n==1) return s;
        for(int i=1; i<n; i+=2){
            if(i==n) break;
            int num= s[i]-'0';
            s[i]= s[i-1]+ num;
        }
        return s;
    }
};