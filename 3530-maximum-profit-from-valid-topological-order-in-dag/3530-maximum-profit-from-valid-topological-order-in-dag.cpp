class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> preMask(n, 0);
        for (auto& e : edges) {
            int u = e[0], v = e[1];
            preMask[v] |= (1 << u); // u must be visited before v
        }

        int total = 1 << n;
        vector<int> dp(total, -1);
        dp[0] = 0;

        for (int mask = 0; mask < total; mask++) {
            if (dp[mask] == -1) continue;
            int pos = __builtin_popcount(mask) + 1;

            for (int v = 0; v < n; v++) {
                // v not yet taken AND all prerequisites of v are in mask
                if (!(mask & (1 << v)) && (mask & preMask[v]) == preMask[v]) {
                    int nextMask = mask | (1 << v);
                    dp[nextMask] = max(dp[nextMask], dp[mask] + pos * score[v]);
                }
            }
        }

        return dp[total - 1];
    }
};