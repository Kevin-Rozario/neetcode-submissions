class Solution {
   public:
    int uniquePathsWithObstacles(vector<vector<int>>& obstacleGrid) {
        int m = obstacleGrid.size();
        int n = obstacleGrid[0].size();

        vector<int> memo(n, 0);
        memo[0] = (obstacleGrid[0][0] == 0) ? 1 : 0;

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                if (obstacleGrid[i][j] == 1) {
                    memo[j] = 0;
                } else if (j > 0) {
                    memo[j] += memo[j - 1];
                }
            }
        }

        return memo[n - 1];
    }
};