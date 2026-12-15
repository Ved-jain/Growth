
class Solution {
public:
    int m, n;
    int minRow, minCol, maxRow, maxCol;

    int dx[4] = {-1, 1, 0, 0};
    int dy[4] = {0, 0, -1, 1};

    void dfs(int i, int j, vector<vector<int>>& land) {

        if(i < 0 || j < 0 || i >= m || j >= n)
            return;

        if(land[i][j] == 0)
            return;

        land[i][j] = 0;

        minRow = min(minRow, i);
        minCol = min(minCol, j);
        maxRow = max(maxRow, i);
        maxCol = max(maxCol, j);

        for(int k = 0; k < 4; k++) {
            dfs(i + dx[k], j + dy[k], land);
        }
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {

        m = land.size();
        n = land[0].size();

        vector<vector<int>> ans;

        for(int i = 0; i < m; i++) {
            for(int j = 0; j < n; j++) {

                if(land[i][j] == 1) {

                    minRow = maxRow = i;
                    minCol = maxCol = j;

                    dfs(i, j, land);

                    ans.push_back({
                        minRow, minCol, maxRow, maxCol
                    });
                }
            }
        }

        return ans;
    }
};
