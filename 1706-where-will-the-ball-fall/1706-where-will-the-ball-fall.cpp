class Solution {
public:
    int n, m;
    bool isValid(int r, int c) // out of bound
    {
        if (r >= n || c >= m || r < 0 || c < 0)
            return false;
        return true;
    }

    int dfs(vector<vector<int>>& grid, int r, int c) {
        if (r == n)
            return c; // return that end colomn
        if (isValid(r, c)) {
            if (grid[r][c] == 1) // go right
            {
                if (isValid(r, c + 1) &&
                    grid[r][c + 1] ==
                        1) // if next col not has same means it create V shape
                {
                    return dfs(grid, r + 1, c + 1);
                }
            } else { // go left
                if (isValid(r, c - 1) &&
                    grid[r][c - 1] == -1) // same create V shape if not same
                {
                    return dfs(grid, r + 1, c - 1);
                }
            }
        }
        return -1;
    }
    vector<int> findBall(vector<vector<int>>& grid) {
        n = grid.size();
        m = grid[0].size();

        vector<int> ans(m, 0);

        for (int i = 0; i < m; i++) // do for all coloumn
        {
            ans[i] = dfs(grid, 0, i);
        }
        return ans;
    }
};