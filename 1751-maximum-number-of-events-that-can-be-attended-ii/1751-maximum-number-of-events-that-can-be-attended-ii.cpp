class Solution {
public:
    vector<vector<int>> dp;

    int solve(int i, vector<vector<int>>& events, int k) {
        if (i >= events.size() || k <= 0) {
            return 0;
        }
        if (dp[i][k] != -1) {
            return dp[i][k];
        }

        // Option 1: skip current event
        int skip = solve(i + 1, events, k);

        // Option 2: take current event, jump to first event with start > events[i][1]
        int nextIdx = upper_bound(
            events.begin() + i + 1,
            events.end(),
            events[i][1],
            [](int endTime, const vector<int>& e) {
                return endTime < e[0];
            }
        ) - events.begin();

        int take = events[i][2] + solve(nextIdx, events, k - 1);

        return dp[i][k] = max(skip, take);
    }

    int maxValue(vector<vector<int>>& events, int k) {
        sort(events.begin(), events.end());
        int n = events.size();
        dp.assign(n, vector<int>(k + 1, -1));
        return solve(0, events, k);
    }
};