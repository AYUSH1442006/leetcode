class Solution {
public:
    int mod = 1e9+7;

    int numberOfArrays(string s, int k) {
        int n = s.size();

        vector<int> dp(n+1, 0);

        dp[n] = 1;

        for(int idx = n-1; idx >= 0; idx--) {

            if(s[idx] == '0')
                continue;

            long long num = 0;

            for(int i = idx; i < n; i++) {

                num = num * 10 + (s[i] - '0');

                if(num > k)
                    break;

                dp[idx] = (dp[idx] + dp[i+1]) % mod;
            }
        }

        return dp[0];
    }
};
