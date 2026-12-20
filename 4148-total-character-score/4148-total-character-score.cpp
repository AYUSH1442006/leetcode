class Solution {
public:
    int calculateScore(string word, string chars, vector<int>& limits) {
        unordered_map<char,int> mp;
        int ans = 0;
        for(char ch : word){
            mp[ch]++;
        }
       for(int i = 0; i < chars.size(); i ++){
            if(mp[chars[i]] >= limits[i]){
                ans += limits[i];
            }else{
                 ans += mp[chars[i]];
            }
       }
       return ans;

    }
};