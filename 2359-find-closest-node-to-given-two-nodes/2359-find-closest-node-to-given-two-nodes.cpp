class Solution {
public:
    void bfs(int src, vector<int> &edges, vector<int> &dist){
        queue<int>q;
        q.push(src);
        dist[src] = 0;
        while(!q.empty()){
            int node = q.front();
            q.pop();
            int ngbr = edges[node];
            if(ngbr != -1 && dist[ngbr] == -1){
                dist[ngbr] = dist[node] +1;
                q.push(ngbr);
            }
        }
    }
    int closestMeetingNode(vector<int>& edges, int node1, int node2) {
        int n = edges.size();
        vector<int> dist1(n,-1);
        vector<int> dist2(n,-1);
        bfs(node1,edges,dist1);
        bfs(node2,edges,dist2);
        int mini = INT_MAX;
        int ans = -1;
            for(int i= 0; i < n; i ++){
                if(dist1[i] != -1 && dist2[i] != -1){
                    int maxi = max(dist1[i],dist2[i]);
                    if(maxi < mini){
                        mini = maxi;
                        ans = i;
                    }
                }
            }
            return ans;

    }
};