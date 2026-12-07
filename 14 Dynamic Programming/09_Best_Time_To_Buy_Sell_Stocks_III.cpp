class Solution {
public:
    int helper(vector<int> &prices, int i, int k, vector<vector<int>> &dp)
    {
        if(i == prices.size()) return 0;
        if(k == 0) return dp[i][k] = 0;

        if(dp[i][k] != -1) return dp[i][k];
        if(k == 4 || k == 2)
        {
            int c1 = helper(prices, i+1, k - 1, dp) - prices[i]; // buy
            int c2 = helper(prices, i+1, k, dp); // not buy
            return dp[i][k] = max(c1, c2);
        }
        else if(k == 1 || k == 3)
        {
            int c1 = helper(prices, i + 1, k - 1, dp) + prices[i]; // sell
            int c2 = helper(prices,i + 1, k, dp); // not sell
            return dp[i][k] = max(c1, c2);
        }
        return 0;
    }
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n + 1, vector<int> (5, -1));
        return helper(prices, 0, 4, dp);
    }
};
