class Solution {
public:
    int dfs(int i, int j, vector<vector<int>>& grid){
        int m = grid.size();
        int n = grid[0].size();
        if(i < 0 || i >= m || j < 0 || j >= n || grid[i][j] == 0){
            return 0;
        }
        int maxVal = 0;
        int gridVal = grid[i][j];
        grid[i][j] = 0;
        
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, 1, -1};
        

        for(int k = 0; k < 4; k++){
            int new_i = i + dx[k];
            int new_j = j + dy[k];
            maxVal = max(maxVal, dfs(new_i, new_j, grid));
        }
            grid[i][j] = gridVal;
            return gridVal + maxVal; 
    }
    int getMaximumGold(vector<vector<int>>& grid) {
        int m = grid.size();
        int n = grid[0].size();

        int maxGold = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (grid[i][j] != 0) {
                    maxGold = max(maxGold, dfs(i, j, grid));
                }
            }
        }
        return maxGold;
    }
};