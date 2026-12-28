class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int start = max(0, i - lights[i]);
                int end = min(n - 1, i + lights[i]);
                diff[start] += 1;
                diff[end + 1] -= 1;
            }
        }

        // Build prefix sum so temp[i] > 0 means index i is already lit
        for (int i = 1; i < n; i++) {
            diff[i] += diff[i - 1];
        }

        int bulbs = 0;
        for (int i = 0; i < n; i++) {
            if (diff[i] == 0) {
                bulbs++;
                i += 2; // Covers i, i+1, i+2; loop's i++ moves to i+3
            }
        }
        return bulbs;
    }
};