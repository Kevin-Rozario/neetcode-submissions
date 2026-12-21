class Solution {
   public:
    int longestCommonSubsequence(string text1, string text2) {
        int m = text1.length() + 1;
        int n = text2.length() + 1;

        vector<vector<int>> memo(m, vector<int>(n, 0));

        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                if (text1[i - 1] == text2[j - 1]) {
                    memo[i][j] = memo[i - 1][j - 1] + 1;
                } else {
                    memo[i][j] = max(memo[i - 1][j], memo[i][j - 1]);
                }
            }
        }

        return memo[m - 1][n - 1];
    }
};
