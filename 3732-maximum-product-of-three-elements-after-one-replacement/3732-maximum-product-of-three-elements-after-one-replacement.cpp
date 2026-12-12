class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        sort(nums.begin() , nums.end());
        int n = nums.size();
        long long ans = 1;
        if( nums[0] >= 0){
            return ans * nums[n-1] * nums[n-2] * 1e5;
        }
        if(nums[0] < 0 && nums[n-1] < 0){
            return ans * nums[0] * nums[1] * 1e5;
        }
        long long case1 = nums[0];
        if(nums[1] >= 0){
            case1 *= nums[1] * -1e5;
        } else{
            case1 *= nums[1] * 1e5;
        }
        long long case2 = nums[n-1];
        if(nums[n-2] < 0){
            case2 *= nums[n-2] * -1e5;
        }else{
            case2 *= nums[n-2] * 1e5;
        }
        long long case3 = 1LL * nums[0] * nums[n-1] * -100000;
        return max({case1,case2,case3});
    }
};