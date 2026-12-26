class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> res;
        unordered_map<int,int>mp;
        for(int x : bulbs){
            mp[x]++;
        }
        for(auto &it : mp){
            
            if(it.second % 2 != 0){
                res.push_back(it.first);
            }
        }
        sort(res.begin(), res.end());
        return res;
    }
};