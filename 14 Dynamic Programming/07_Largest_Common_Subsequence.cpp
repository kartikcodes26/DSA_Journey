// Leetcode problem no : 1143. Longest Common Subsequence
// Link : https://leetcode.com/problems/longest-common-subsequence/
// TC : O(n*m) SC : O(n*m) + O(n+m) for recursion stack
// Approach : Recursion + Memoization
// Difficulty : Medium

class Solution {
public:
    int helper(string &s1, string &s2,vector<vector<int>> &dp, int i = 0, int j = 0)
    {
        if(i == s1.size() || j == s2.size())
        {
            return 0;
        }
        if(dp[i][j] != -1) return dp[i][j];
        if(s1[i] == s2[j])
        {
            return dp[i][j] = 1 + helper(s1, s2,dp, i + 1, j + 1);
        }
        int c1 = helper(s1, s2, dp, i + 1, j);
        int c2 = helper(s1, s2, dp, i, j + 1);

        return dp[i][j] = max(c1, c2);
    }

    int longestCommonSubsequence(string text1, string text2) {
        int n = text1.size();
        int m = text2.size();

        vector<vector<int>> dp(n, vector<int> (m, -1));
        return helper(text1, text2, dp);
    }
};
