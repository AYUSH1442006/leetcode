class Solution {
public:
    int nearestExit(vector<vector<char>>& maze, vector<int>& entrance) {

        int rows = maze.size();
        int cols = maze[0].size();

        queue<pair<pair<int,int>, int>> q;

        int startR = entrance[0];
        int startC = entrance[1];

        q.push({{startR, startC}, 0});

        // Mark entrance as visited
        maze[startR][startC] = '+';

        int directions[4][2] = {
            {-1, 0},  // up
            {1, 0},   // down
            {0, -1},  // left
            {0, 1}    // right
        };

        while (!q.empty()) {

            auto current = q.front();
            q.pop();

            int r = current.first.first;
            int c = current.first.second;
            int dist = current.second;

            for (auto& dir : directions) {

                int nr = r + dir[0];
                int nc = c + dir[1];

                // Outside maze
                if (nr < 0 || nr >= rows ||
                    nc < 0 || nc >= cols) {
                    continue;
                }

                // Wall or already visited
                if (maze[nr][nc] == '+') {
                    continue;
                }

                // We are visiting this cell
                maze[nr][nc] = '+';

                // Check if it is an exit
                if (nr == 0 || nr == rows - 1 ||
                    nc == 0 || nc == cols - 1) {
                    return dist + 1;
                }

                q.push({{nr, nc}, dist + 1});
            }
        }

        return -1;
    }
};