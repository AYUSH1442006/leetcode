class Solution {
public:
    bool matchReplacement(string s, string sub,
                          vector<vector<char>>& mappings) {

        unordered_map<char, unordered_set<char>> mp;

        for(auto &vec : mappings) {
            mp[vec[0]].insert(vec[1]);
        }

        int n = s.size();
        int m = sub.size();

        for(int i = 0; i <= n-m; i++) {

            bool valid = true;

            for(int j = 0; j < m; j++) {

                if(s[i+j] == sub[j]) {
                    continue;
                }

                if(mp[sub[j]].count(s[i+j])) {
                    continue;
                }

                valid = false;
                break;
            }

            if(valid)
                return true;
        }

        return false;
    }
};