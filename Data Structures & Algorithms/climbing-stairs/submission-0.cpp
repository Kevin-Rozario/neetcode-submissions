class Solution {
   public:
    int climbStairs(int n) {
        if (n <= 2) return n;

        int memo[3];
        memo[0] = 1;
        memo[1] = 2;

        for (int i = 2; i < n; i++) {
            memo[2] = memo[1] + memo[0];
            memo[0] = memo[1];
            memo[1] = memo[2];
        }

        return memo[2];
    }
};
