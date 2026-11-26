const char LAND = '1';
const char WATER = '0';

int dx[] = {-1, 0, 1, 0};
int dy[] = {0, 1, 0, -1};
class Solution {
public:
    bool is_valid(int x, int y, vector<vector<char>>& grid) {
        return x >= 0 && x < grid.size() && y >= 0 && y < grid[0].size();
    }

    void dfs(int x, int y, vector<vector<char>>& grid,
             vector<vector<bool>>& visited) {
        visited[x][y] = true;
        // explore the nbh
        for (int i = 0; i < 4; i++) {
            int newx = x + dx[i];
            int newy = y + dy[i];

            if (is_valid(newx, newy, grid) && !visited[newx][newy] &&
                grid[newx][newy] == LAND) {
                dfs(newx, newy, grid, visited);
            }
        }
    }
    int numIslands(vector<vector<char>>& grid) {
        int n = grid.size();
        int m = grid[0].size();
        vector<vector<bool>> visited(n, vector<bool>(m, false));

        int cnt = 0;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {
                if (grid[i][j] == LAND && !visited[i][j]) {
                    dfs(i, j, grid, visited);
                    cnt++;
                }
            }
        }
        return cnt;
    }
};