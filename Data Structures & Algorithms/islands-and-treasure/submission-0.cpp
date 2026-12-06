class Solution {
public:
    void islandsAndTreasure(vector<vector<int>>& grid) {
        if (grid.size() == 0)
            return;
        int ROWS = grid.size();
        int COLS = grid[0].size();

        unordered_set<string> visited;
        for (int r = 0; r < ROWS; ++r)
        {
            for (int c = 0; c < COLS; ++c)
            {
                if (grid[r][c] == 0)
                {
                    visited.clear();
                    dfs(r + 1, c, ROWS, COLS, grid, visited, 0);
                    dfs(r - 1, c, ROWS, COLS, grid, visited, 0);
                    dfs(r, c + 1, ROWS, COLS, grid, visited, 0);
                    dfs(r, c - 1, ROWS, COLS, grid, visited, 0);
                }
            }
        }

    }

    void dfs(int r, int c, int rows, int cols, vector<vector<int>> &grid, unordered_set<string> &visited, int depth)
    {
        string key = to_string(r) + "->" + to_string(c);
        if (r < 0 || r >= rows || c < 0 || c >= cols || visited.find(key) != visited.end() || grid[r][c] == 0 || grid[r][c] == -1)
            return;

        visited.insert(key);
        grid[r][c] = min(grid[r][c], depth + 1);

        dfs(r + 1, c, rows, cols, grid, visited, depth + 1);
        dfs(r - 1, c, rows, cols, grid, visited, depth + 1);
        dfs(r, c + 1, rows, cols, grid, visited, depth + 1);
        dfs(r, c - 1, rows, cols, grid, visited, depth + 1);
    }
};
