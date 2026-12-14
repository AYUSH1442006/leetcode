class Solution {
public:
    int convert(vector<vector<int>> grid){
        int n = grid.size();
        int m = grid[0].size();
        int result = 0;
        for(int i = 1; i < n ; i ++){
            for(int j = 1 ; j < m-1; j ++){
                if(grid[i][j] && grid[i-1][j] ){
                    grid[i][j] = min(grid[i-1][j-1] , grid[i-1][j+1]) +1;
                    result += grid[i][j] -1;
                }
            }
        }
        return result;
    };
    int countPyramids(vector<vector<int>>& grid) {
        int result = convert(grid);
        reverse(grid.begin() , grid.end());
        result += convert(grid);
        return result;
    }
};