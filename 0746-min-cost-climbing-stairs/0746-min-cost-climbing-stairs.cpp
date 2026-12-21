class Solution {
public:
    int func(vector<int>& cost, int i, vector<int>& dp) {

        // Base Case
        if (i >= cost.size()) {
            return 0;
        }

        // DP Check
        if (dp[i] != -1) {
            return dp[i];
        }

        // Take 1 step
        int c1 = cost[i] + func(cost, i + 1, dp);

        // Take 2 steps
        int c2 = cost[i] + func(cost, i + 2, dp);

        return dp[i] = min(c1, c2);
    }

    int minCostClimbingStairs(vector<int>& cost) {

        int n = cost.size();

        vector<int> dp(n, -1);

        return min(func(cost, 0, dp),
                   func(cost, 1, dp));
    }
};