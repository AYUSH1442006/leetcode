class Solution {
public:
    unordered_map<int, vector<pair<int,int>>> adj;
    vector<int> visited;
    int ans = 0;

    void dfs(int u, int time, int score,
             vector<int>& values, int maxTime) {

        // Valid path must end at node 0
        if(u == 0) {
            ans = max(ans, score);
        }

        for(auto &[v, t] : adj[u]) {

            if(time + t <= maxTime) {

                int extra = 0;

                // Add value only on first visit
                if(visited[v] == 0) {
                    extra = values[v];
                }

                visited[v]++;

                dfs(v, time + t, score + extra,
                    values, maxTime);

                // Backtracking
                visited[v]--;
            }
        }
    }

    int maximalPathQuality(vector<int>& values,
                           vector<vector<int>>& edges,
                           int maxTime) {

        int n = values.size();
        visited.resize(n, 0);

        // Construct adjacency list
        for(vector<int>& vec : edges) {
            int u = vec[0];
            int v = vec[1];
            int t = vec[2];

            adj[u].push_back({v, t});
            adj[v].push_back({u, t});
        }

        visited[0] = 1;

        dfs(0, 0, values[0], values, maxTime);

        return ans;
    }
};