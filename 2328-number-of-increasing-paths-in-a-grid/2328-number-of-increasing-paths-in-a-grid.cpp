class Solution {
public:
    int m, n;
    int t[1001][1001];
    long long mod = 1e9 + 7;

    vector<vector<int>> directions = {
        {-1,0}, {0,-1}, {0,1}, {1,0}
    };

    bool isSafe(int i, int j) {
        if(i >= 0 && i < m && j >= 0 && j < n) {
            return true;
        }
        return false;
    }

    int dfs(int i, int j, vector<vector<int>>& grid) {
        int answer = 1;

        if(t[i][j] != -1) {
            return t[i][j];
        }

        for(auto &dir : directions) {
            int i_ = i + dir[0];
            int j_ = j + dir[1];

            if(isSafe(i_, j_) && grid[i_][j_] < grid[i][j]) {
                answer = (answer + dfs(i_, j_, grid)) % mod;
            }
        }

        return t[i][j] = answer;
    }

    int countPaths(vector<vector<int>>& grid) {
        m = grid.size();
        n = grid[0].size();

        memset(t, -1, sizeof(t));

        int result = 0;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {
                result = (result + dfs(i, j, grid)) % mod;
            }
        }

        return result;
    }
};