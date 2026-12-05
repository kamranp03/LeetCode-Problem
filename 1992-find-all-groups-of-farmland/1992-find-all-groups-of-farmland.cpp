class Solution {
public:
    int n, m;

    void dfs(vector<vector<int>>& land, int i, int j, vector<vector<bool>>& vis,
             int& minRow, int& minCol, int& maxRow, int& maxCol) {

        // Boundary and visited conditions
        if (i < 0 || j < 0 || i >= n || j >= m || land[i][j] == 0 ||
            vis[i][j]) {
            return;
        }

        // Mark visited
        vis[i][j] = true;

        // Update farmland boundaries
        minRow = min(minRow, i);
        minCol = min(minCol, j);
        maxRow = max(maxRow, i);
        maxCol = max(maxCol, j);

        // Visit all 4 directions
        dfs(land, i - 1, j, vis, minRow, minCol, maxRow, maxCol); // Top
        dfs(land, i + 1, j, vis, minRow, minCol, maxRow, maxCol); // Bottom
        dfs(land, i, j + 1, vis, minRow, minCol, maxRow, maxCol); // Right
        dfs(land, i, j - 1, vis, minRow, minCol, maxRow, maxCol); // Left
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        n = land.size();
        m = land[0].size();

        vector<vector<bool>> vis(n, vector<bool>(m, false));

        vector<vector<int>> ans;

        for (int i = 0; i < n; i++) {
            for (int j = 0; j < m; j++) {

                // Start DFS when unvisited farmland is found
                if (land[i][j] == 1 && !vis[i][j]) {

                    int minRow = i;
                    int minCol = j;
                    int maxRow = i;
                    int maxCol = j;

                    dfs(land, i, j, vis, minRow, minCol, maxRow, maxCol);

                    // Store the farmland rectangle
                    ans.push_back({minRow, minCol, maxRow, maxCol});
                }
            }
        }

        return ans;
    }
};