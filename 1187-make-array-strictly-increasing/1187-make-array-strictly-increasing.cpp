class Solution {
public:
    unordered_map<int, int> t[2001];

    int solve(int i, int prev, vector<int>& arr1,
              vector<int>& arr2) {

        // Base case
        if(i == arr1.size()) {
            return 0;
        }

        // Already calculated
        if(t[i].count(prev)) {
            return t[i][prev];
        }

        int skip = 1e9;
        int take = 1e9;

        // Keep original element
        if(arr1[i] > prev) {
            skip = solve(i + 1, arr1[i], arr1, arr2);
        }

        // Find smallest replacement greater than prev
        auto it = upper_bound(arr2.begin(), arr2.end(), prev);

        if(it != arr2.end()) {
            take = 1 + solve(i + 1, *it, arr1, arr2);
        }

        return t[i][prev] = min(skip, take);
    }

    int makeArrayIncreasing(vector<int>& arr1,
                            vector<int>& arr2) {

        sort(arr2.begin(), arr2.end());

        int ans = solve(0, -1, arr1, arr2);

        return ans >= 1e9 ? -1 : ans;
    }
};