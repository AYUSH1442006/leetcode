class Solution {
public:
    int largestPathValue(string colors, vector<vector<int>>& edges) {
        int n = colors.size();
        unordered_map<int, vector<int>> adj;
        vector<int> indegree(n,0);
        for(vector<int>vec : edges){
            int u = vec[0];
            int v = vec[1];
            adj[u].push_back(v);
            indegree[v] ++;

        }
        queue<int> que;
        vector<vector<int>> t(n, vector<int>(26,0));
        for(int i = 0; i < n ; i ++){
            if(indegree[i] == 0){
                que.push(i);
                t[i][colors[i] - 'a'] = 1;
            }
        }
        int answer = 0;
        int count_nodes = 0;
        while(!que.empty()){
            int u = que.front();
            que.pop();
            count_nodes++;
            answer = max(answer, t[u][colors[u] - 'a']);
            for(int &v : adj[u]){
                for(int c = 0; c < 26; c ++){
                    t[v][c] = max(t[v][c] , t[u][c] + (colors[v] -'a' == c));
                }
                indegree[v]--;
            if(indegree[v] == 0){
                que.push(v);
            }
            }
            
        }
        if(count_nodes < n){
            return -1;
        }
        return answer;

    }
};