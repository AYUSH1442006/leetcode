class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        unordered_map< int , vector<pair<int,int>>> adj;
        
        for(auto & it : flights){
            int u = it[0];
            int v = it[1];
            int w = it[2];
            adj[u].push_back({v,w});

        }
        vector<int> dist(n,INT_MAX);
        queue<pair<int, pair<int,int>>> q;
        q.push({src, {0,0}});
        dist[src] = 0;
        while(!q.empty()){
            int node = q.front().first;
            int cost = q.front().second.first;
            int stops = q.front().second.second;
            q.pop();
            if(stops > k){
                continue;
            }
            for(auto & ngbr : adj[node]){
                    int nextnode = ngbr.first;
                    int weight = ngbr.second;
                    if(cost + weight < dist[nextnode]){
                        dist[nextnode] = cost + weight;
                        q.push({nextnode, {cost+weight, stops+1}});
                    }
            }

        }
        if(dist[dst] == INT_MAX){
            return -1;
        }
        return dist[dst];


    }
};