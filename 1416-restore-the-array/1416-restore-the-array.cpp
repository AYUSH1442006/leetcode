class Solution {
public:
    int mod = 1e9+7;
    int t[100001];

    int solve(int idx, string &s, int k) {

        if(idx == s.size()) {
            return 1;
        }
        if(t[idx] != -1){
            return t[idx];
        }

        if(s[idx] == '0') {
            return 0;
        }

        long long num = 0;
        int ways = 0;

        for(int i = idx; i < s.size(); i++) {

            num = num * 10 + (s[i] - '0');

            if(num > k) {
                break;
            }

            ways = (ways + solve(i+1, s, k)) % mod;
        }

        return t[idx] = ways;
    }

    int numberOfArrays(string s, int k) {
        memset(t,-1,sizeof(t));
        return solve(0, s, k);
    }
};