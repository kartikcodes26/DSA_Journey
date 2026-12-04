// Leetcode problem no 416. Partition Equal Subset Sum
// link: https://leetcode.com/problems/partition-equal-subset-sum/
// Time Complexity : O(n*sum) where n is the size of the array and sum is the target sum
// Space Complexity : O(n*sum) where n is the size of the array and sum
// Approach : Dynamic Programming
// Difficulty : Medium

class Solution {
  public:
    bool helper(vector<vector<int>> &dp, vector<int> &arr, int sum, int i)
    {
        if(i == arr.size())
        {
            if(sum == 0)
            {
                return true;
            }
            return false;
        }
        if(dp[i][sum] != -1) return dp[i][sum];
        if(arr[i] > sum)
        {
            return dp[i][sum] = helper(dp,arr, sum, i + 1);
        }

        int c1 = helper(dp, arr, sum - arr[i], i + 1);
        int c2 = helper(dp, arr, sum, i + 1);

        return dp[i][sum] = c1 || c2;
    }
    bool isSubsetSum(vector<int>& arr, int sum) {
        int n = arr.size();
        vector<vector<int>> dp(n + 1, vector<int>(sum + 1, -1));
        return helper(dp,arr, sum, 0);

    }
};
