class Solution {
   public:
    int longestCommonSubsequence(const string& text1, const string& text2) {
        int m = text1.length() + 1;
        int n = text2.length() + 1;

        vector<int> prev(n, 0);
        vector<int> curr(n, 0);

        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                if (text1[i - 1] == text2[j - 1]) {
                    curr[j] = prev[j - 1] + 1;
                } else {
                    curr[j] = max(prev[j], curr[j - 1]);
                }
            }
            swap(prev, curr);
        }

        return prev[n - 1];
    }
};
