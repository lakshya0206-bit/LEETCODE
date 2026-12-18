class Solution {
public:
    int func(vector<int>& a, int n, int i, int trans, vector<vector<int>>& dp) {
        // Base Case: out of days OR all 4 actions (2 buys + 2 sells) used
        if (i >= n || trans == 4) return 0;

        // Already calculated
        if (dp[i][trans] != -1) return dp[i][trans];

        int c1, c2;
        if (trans % 2 == 0) {
            // Even (0, 2) -> Buy or Skip
            c1 = func(a, n, i + 1, trans + 1, dp) - a[i];
            c2 = func(a, n, i + 1, trans, dp);
        } else {
            // Odd (1, 3) -> Sell or Skip
            c1 = func(a, n, i + 1, trans + 1, dp) + a[i];
            c2 = func(a, n, i + 1, trans, dp);
        }

        return dp[i][trans] = max(c1, c2);
    }

    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        // 4 states for trans: 0, 1, 2, 3
        vector<vector<int>> dp(n, vector<int>(4, -1));
        return func(prices, n, 0, 0, dp);
    }
};
