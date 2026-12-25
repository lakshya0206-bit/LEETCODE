class Solution {
public:

    int func(vector<int>& coins, int amount, vector<int>& dp) {

        if(amount == 0) {
            return 0;
        }

        if(dp[amount] != -1) {
            return dp[amount];
        }

        int mini = 1e9;

        for(int i = 0; i < coins.size(); i++) {

            if(amount >= coins[i]) {

                int ans = func(coins, amount - coins[i], dp);

                if(ans != 1e9) {
                    mini = min(mini, 1 + ans);
                }
            }
        }

        return dp[amount] = mini;
    }

    int coinChange(vector<int>& coins, int amount) {

        vector<int> dp(amount + 1, -1);

        int ans = func(coins, amount, dp);

        if(ans == 1e9) {
            return -1;
        }

        return ans;
    }
};