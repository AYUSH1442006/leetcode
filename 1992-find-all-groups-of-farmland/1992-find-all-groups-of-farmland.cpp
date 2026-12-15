class Solution {
public:
    int m, n;

    vector<vector<int>> directions = {
        {-1,0}, {0,-1}, {0,1}, {1,0}
    };

    bool isSafe(int i, int j) {
        return i >= 0 && i < m && j >= 0 && j < n;
    }

    void dfs(int i, int j, vector<vector<int>>& land,
             int& maxRow, int& maxCol) {

        // Mark as visited
        land[i][j] = 0;

        // Update bottom-right coordinates
        maxRow = max(maxRow, i);
        maxCol = max(maxCol, j);

        for(auto &dir : directions) {
            int i_ = i + dir[0];
            int j_ = j + dir[1];

            if(isSafe(i_, j_) && land[i_][j_] == 1) {
                dfs(i_, j_, land, maxRow, maxCol);
            }
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        m = land.size();
        n = land[0].size();

        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(land[i][j] == 1) {

                    int maxRow = i;
                    int maxCol = j;

                    dfs(i, j, land, maxRow, maxCol);

                    ans.push_back({i, j, maxRow, maxCol});
                }
            }
        }

        return ans;
    }
};