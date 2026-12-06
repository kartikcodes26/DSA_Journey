// Leetcode Problem: 62. Unique Paths
// Link : https://leetcode.com/problems/unique-paths/
// TC : O(m*n) SC : O(m*n) + O(m+n) for recursion stack
// Approach : Recursion + Memoization
// Difficulty : Medium

class Solution {
public:
    int helper(int i, int j, int m, int n, vector<vector<int>> &dp)
    {
        if(i == m - 1 && j == n - 1)
        {
            return dp[i][j] = 1;
        }
        if(i < 0 || i >= m || j < 0 || j >= n)
        {
            return 0;
        }
        if(dp[i][j] != -1) return dp[i][j];
        return dp[i][j] = helper(i + 1, j, m, n, dp) + helper(i, j + 1, m, n, dp);
    }
    int uniquePaths(int m, int n) {
        vector<vector<int>> dp(m, vector<int> (n, -1));
        return helper(0, 0, m, n, dp);
    }
};
