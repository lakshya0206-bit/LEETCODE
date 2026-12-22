class Solution {
public:

    int func(vector<int>& points, int i, vector<int>& dp) {

        // Base Case
        if (i >= points.size()) {
            return 0;
        }

        // DP Check
        if (dp[i] != -1) {
            return dp[i];
        }

        // Take current number
        int c1 = points[i] + func(points, i + 2, dp);

        // Skip current number
        int c2 = func(points, i + 1, dp);

        return dp[i] = max(c1, c2);
    }

    int deleteAndEarn(vector<int>& nums) {

        int maxi = 0;

        for (int i = 0; i < nums.size(); i++) {
            maxi = max(maxi, nums[i]);
        }

        vector<int> points(maxi + 1, 0);

        for (int i = 0; i < nums.size(); i++) {
            points[nums[i]] += nums[i];
        }

        vector<int> dp(points.size(), -1);

        return func(points, 0, dp);
    }
};