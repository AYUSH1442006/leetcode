class Solution {
public:
    vector<int> ans;

    vector<int> dfs(int node, int parent,
                    unordered_map<int, vector<int>>& adj,
                    string &labels) {

        vector<int> freq(26, 0);

        // Count current node
        freq[labels[node] - 'a']++;

        for(int &child : adj[node]) {

            if(child == parent)
                continue;

            vector<int> childFreq = dfs(child, node, adj, labels);

            // Merge child's frequencies
            for(int i = 0; i < 26; i++) {
                freq[i] += childFreq[i];
            }
        }

        ans[node] = freq[labels[node] - 'a'];

        return freq;
    }

    vector<int> countSubTrees(int n, vector<vector<int>>& edges,
                             string labels) {

        unordered_map<int, vector<int>> adj;

        for(vector<int>& vec : edges) {
            int u = vec[0];
            int v = vec[1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        ans.resize(n, 0);

        dfs(0, -1, adj, labels);

        return ans;
    }
};