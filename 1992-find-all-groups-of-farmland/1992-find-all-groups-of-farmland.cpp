class Solution {
public:
    int x[4] = {-1, 1, 0, 0};
    int y[4] = {0, 0, -1, 1};
    bool valid(int i, int j, int n, int m) {
        if (i < 0 || i >= m || j < 0 || j >= n)
            return false;
        return true;
    }
    void dfs(int i, int j, int& r2, int& c2, vector<vector<int>>& land,
             vector<vector<bool>>& visited) {
        visited[i][j] = true;

        int m = land.size();
        int n = land[0].size();

        r2 = max(r2, i);
        c2 = max(c2, j);

        for (int k = 0; k < 4; k++) {
            int row = i + x[k];
            int col = j + y[k];

            if (valid(row, col, n, m) && !visited[row][col] &&
                land[row][col] == 1)
                dfs(row, col, r2, c2, land, visited);
        }
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size();
        int n = land[0].size();

        vector<vector<int>> result;
        vector<vector<bool>> visited(m, vector<bool>(n, false));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (land[i][j] == 1 && !visited[i][j]) {

                    int r1 = i, c1 = j;
                    int r2 = -1, c2 = -1;

                    dfs(r1, c1, r2, c2, land, visited);
                    result.push_back({r1, c1, r2, c2});
                }
            }
        }
        return result;
    }
};