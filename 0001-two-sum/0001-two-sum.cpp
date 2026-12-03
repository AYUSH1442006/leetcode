class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int>mp;
        
        for(int i=0; i<nums.size(); i++){
            int compli = target - nums[i];
            if(mp.count(compli)){
                return {mp[compli],i};
            }
            mp[nums[i]] = i;
        }
        return {};
    }
};