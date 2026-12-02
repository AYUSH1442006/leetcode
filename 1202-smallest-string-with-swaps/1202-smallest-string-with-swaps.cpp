class Solution {
public:
    vector<bool>vis;
    vector<int> indices;
    void dfs(int node, vector<vector<int>>& adj) {
    vis[node] = true;

    indices.push_back(node);

    for(auto ngbr : adj[node]) {
        if(!vis[ngbr]) {
            dfs(ngbr, adj);
        }
    }
}
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        vis.resize(n, false);
        vector<vector<int>> adj(n);
        for(auto &p : pairs){
            adj[p[0]].push_back(p[1]);
            adj[p[1]].push_back(p[0]);
        }
        for(int i = 0; i<n; i ++){
            if(!vis[i] ){
                indices.clear();
                dfs(i,adj);
                string chars = "";
                for(int idx : indices){
                    chars.push_back(s[idx]);
                }
                sort(indices.begin(), indices.end());
                sort(chars.begin(), chars.end());

                for(int j = 0; j < indices.size(); j++) {
            s[indices[j]] = chars[j];
        }
            }
        }
        return s;



    }
};