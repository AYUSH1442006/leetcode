class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        unordered_map<int, vector<int>> adj;
        int n = edges.size() + 1;
        vector<int> outdegree (n+1,0) ;
        for(vector<int> &vec : edges){
            int u = vec[0];
            int v = vec[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
            outdegree[u]++;
            outdegree[v]++;
        }
        int ans = 0;
        int comp = 0;
        for(auto &it : adj){
            int size = it.second.size();
            if(size > comp){
                comp = size;
                ans = it.first;
            }
        }
        return ans;
    }
};