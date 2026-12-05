class Solution {
public:
    bool dfs(int node,
         int destination,
         vector<vector<int>>& adj,
         vector<bool>& vis) {

    if(node == destination)
        return true;

    vis[node] = true;

    for(int neighbour : adj[node]) {

        if(!vis[neighbour]) {

            if(dfs(neighbour, destination, adj, vis))
                return true;

        }
    }

    return false;
}
    bool validPath(int n, vector<vector<int>>& edges, int source, int destination) {
        vector<vector<int>> adj(n);
        vector<bool> vis(n, false);
        for(int i = 0; i < edges.size(); i++){

    int u = edges[i][0];
    int v = edges[i][1];

    adj[u].push_back(v);
    adj[v].push_back(u);

}
return dfs(source, destination, adj, vis);
    }
};