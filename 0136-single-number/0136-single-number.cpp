class Solution {
public:
    int singleNumber(vector<int>& nums) {
     int res=0;
     int n= nums.size();
     for(int it:nums){
        res = res ^ it;
     }   
     return res;
    }
};