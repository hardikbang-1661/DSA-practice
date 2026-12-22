class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        if(nums.size()==1) return 1;
        long long l=0;
        long long r=0;
        long long count=0;
        while(r<nums.size()){
            if(nums[l]==nums[r]){
                r++;
            }
            else{
                count+=(1LL*(r-l)*(r-l+1))/2;
                l=r;
            }
        }
        count+=(1LL*(r-l)*(r-l+1))/2;
        return count;
    }
};