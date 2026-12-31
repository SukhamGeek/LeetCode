class Solution {
public:
    int flipLights(int n, int presses) {
        //possibility of bulb 1,2,3 is 2 each on of off;
        //pattern repeats after the 6th bulb, 7th copies 1, 8th copies 2 and so on
        // 5th is same as 3rd bulb and 6th is same as 2nd and 4th is the xor of 1,2 and 3
        //So only look at the possibilities of first 3 bulbs.
        // for N>=3 the number of possibilities are always the same as they are dependent of first 3 so the same pattern follows;
        if(presses>=1){
            if(n==1){
                return 2;
            }
            if(n==2){
                if(presses==1)return 3;
                return 4;
            }
            if(n>=3){
                if(presses==1) return 4;
                if(presses==2) return 7;
                return 8;
            }
        }
        
        return 1;
    }
};