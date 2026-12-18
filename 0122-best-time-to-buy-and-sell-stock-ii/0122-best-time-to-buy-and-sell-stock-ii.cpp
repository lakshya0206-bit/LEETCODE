class Solution {
public:
    int func(vector<int>& a, int n, int i, int buy, vector<vector<int>>& dp) {
        // Base Case
        if (i >= n) return 0;

        // Already calculated
        if (dp[i][buy] != -1) return dp[i][buy];

        int c1, c2;
        if (buy == 1) {
            // Buy or Skip
            c1 = func(a, n, i + 1, 0, dp) - a[i];
            c2 = func(a, n, i + 1, 1, dp);
        } else {
            // Sell or Skip
            c1 = func(a, n, i + 1, 1, dp) + a[i];
            c2 = func(a, n, i + 1, 0, dp);
        }

        return dp[i][buy] = max(c1, c2);
    }

    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<vector<int>> dp(n, vector<int>(2, -1));
        return func(prices, n, 0, 1, dp);
    }
};
