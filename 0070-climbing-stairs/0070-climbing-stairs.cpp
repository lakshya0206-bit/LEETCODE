 class Solution {
public:
    unordered_map<int, int> dp;

    int func(int i, int n) {

        // Base case
        if (i == n)
            return 1;

        if (i > n)
            return 0;

        // Check if answer already exists
        if (dp.find(i) != dp.end())
            return dp[i];

        // Recursive calls
        int a1 = func(i + 1, n);

        int a2 = func(i + 2, n);

        // Calculate answer
        int ans = a1 + a2;

        // Store answer in DP
        dp[i] = ans;

        return ans;
    }

    int climbStairs(int n) {
        dp.clear();
        return func(0, n);
    }
};