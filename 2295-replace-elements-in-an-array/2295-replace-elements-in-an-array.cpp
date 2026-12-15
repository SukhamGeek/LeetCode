class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mpp;
        int i=0;
        for(auto it: nums){
            mpp[it]=i;
            i++;
        }
        for(auto it: operations){
            nums[mpp[it[0]]]= it[1];
            mpp[it[1]]= mpp[it[0]];
            mpp.erase(it[0]);
        }
        return nums;
    }
};