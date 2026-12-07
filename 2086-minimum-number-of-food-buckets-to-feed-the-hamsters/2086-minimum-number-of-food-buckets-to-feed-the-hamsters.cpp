class Solution {
public:
    int t[100001][2][2];

    int solve(int i, bool prevBucket, bool needBucket,
              string &hamsters) {

        if(i == hamsters.size()) {
            return needBucket ? 1e9 : 0;
        }

        if(t[i][prevBucket][needBucket] != -1)
            return t[i][prevBucket][needBucket];

        int take = 1e9;
        int skip = 1e9;

        if(hamsters[i] == 'H') {

            if(!needBucket) {
                skip = solve(i+1, false, !prevBucket, hamsters);
            }

        } else {

            // Don't place a bucket
            if(!needBucket) {
                skip = solve(i+1, false, false, hamsters);
            }

            // Place a bucket
            take = 1 + solve(i+1, true, false, hamsters);
        }

        return t[i][prevBucket][needBucket] = min(skip, take);
    }

    int minimumBuckets(string hamsters) {
        memset(t, -1, sizeof(t));

        int ans = solve(0, false, false, hamsters);

        return ans >= 1e9 ? -1 : ans;
    }
};