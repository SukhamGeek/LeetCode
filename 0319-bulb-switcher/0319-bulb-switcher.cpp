class Solution {
public:
    int bulbSwitch(int n) {
        //odd toggles ->on
        //even toggles-> off
        return floor(sqrt(n));
    }
};