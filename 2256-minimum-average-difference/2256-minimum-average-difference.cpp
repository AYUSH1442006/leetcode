class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();

        vector<long long> prefix(n, 0);
        vector<long long> suffix(n, 0);

        long long mini = LLONG_MAX;
        int idx = 0;

        prefix[0] = nums[0];
        suffix[n-1] = nums[n-1];

        for(int i = 1; i < n; i++){
            prefix[i] = nums[i] + prefix[i-1];
        }

        for(int i = n-2; i >= 0; i--){
            suffix[i] = nums[i] + suffix[i+1];
        }

        for(int i = 0; i < n; i++){

            long long diff1 = prefix[i] / (i+1);

            long long diff2 = 0;

            if(i < n-1){
                diff2 = suffix[i+1] / (n-i-1);
            }

            long long ans = abs(diff1 - diff2);

            if(ans < mini){
                mini = ans;
                idx = i;
            }
        }

        return idx;
    }
};