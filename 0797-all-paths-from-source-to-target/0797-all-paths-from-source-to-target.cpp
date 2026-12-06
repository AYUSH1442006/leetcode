class Solution {
public:
    void dfs(int node, vector<vector<int>>& graph,
             vector<int>& path, vector<vector<int>>& ans) {

        // Base case: reached the target
        if (node == graph.size() - 1) {
            ans.push_back(path);
            return;
        }

        // Explore every neighbour
        for (int neighbour : graph[node]) {
            path.push_back(neighbour);

            dfs(neighbour, graph, path, ans);

            path.pop_back(); // Backtrack
        }
    }

    vector<vector<int>> allPathsSourceTarget(vector<vector<int>>& graph) {
        vector<vector<int>> ans;
        vector<int> path = {0};

        dfs(0, graph, path, ans);

        return ans;
    }
};