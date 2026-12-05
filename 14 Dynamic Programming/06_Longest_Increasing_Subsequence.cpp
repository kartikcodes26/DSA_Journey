// Leetcode Problem no 300. Longest Increasing Subsequence
// link: https://leetcode.com/problems/longest-increasing-subsequence/
// Time Complexity : O(n^2) where n is the size of the array
// Space Complexity : O(n^2) where n is the size of the array
// Approach : Dynamic Programming
// Difficulty : Medium

class Solution {
public:
    int helper(vector<int>& nums, int i, int prevTaken, vector<vector<int>> &dp)
    {
        if(i == nums.size())
        {
            return 0;
        }
        if(dp[i][prevTaken + 1] != -1) return dp[i][prevTaken + 1];
        if(prevTaken != -1 && nums[prevTaken] >= nums[i])
        {
            return dp[i][prevTaken + 1] = helper(nums, i + 1, prevTaken, dp);
        }
        int c1 = 1 + helper(nums, i + 1, i, dp);
        int c2 = helper(nums , i + 1, prevTaken, dp);
        return dp[i][prevTaken + 1] = max(c1, c2);
    }

    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<vector<int>> dp(n + 1, vector<int> (n + 1, -1));
        return helper(nums, 0, -1, dp);
    }
};
