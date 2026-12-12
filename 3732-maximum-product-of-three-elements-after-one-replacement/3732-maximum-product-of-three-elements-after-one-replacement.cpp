class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        vector<long long> vec;
        vec.push_back(1LL*nums[nums.size()-1]*nums[0]);
        vec.push_back(1LL*nums[0]*nums[1]);
        vec.push_back(1LL*nums[nums.size()-1]*nums[nums.size()-2]);
        long long maxi=0;
        for(int i=0;i<3;i++){
            maxi=max(maxi,llabs(vec[i]));
        }
        return 100000LL*maxi;
    }
};

// + - s
// + + b
// - - s