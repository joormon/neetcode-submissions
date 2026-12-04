class Solution {
   public:
    int solve(int row, int col, vector<vector<int>>& grid, int m, int n,
              vector<vector<bool>>& visited) {
        if (row < 0 || row >= m || col < 0 || col >= n) {
            return 0;
        }
        if (visited[row][col]) return 0;
        if (grid[row][col] == 0) return 0;
        visited[row][col] = true;
        int up = solve(row - 1, col, grid, m, n, visited);
        int down = solve(row + 1, col, grid, m, n, visited);
        int left = solve(row, col - 1, grid, m, n, visited);
        int right = solve(row, col + 1, grid, m, n, visited);

        return grid[row][col] + up + down + left + right;
    }
    int findMaxFish(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();
        int maxFish = 0;
        vector<vector<bool>> visited(m, vector<bool>(n, false));
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] == 0 || visited[i][j]) continue;
                int currFish = solve(i, j, grid, m, n, visited);
                maxFish = max(currFish, maxFish);
            }
        }

        return maxFish;
    }
};
