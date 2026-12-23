class Solution {
public:

    int func(vector<int>& nums, int i, int end, vector<int>& dp) {

        if (i > end)
            return 0;

        if (dp[i] != -1)
            return dp[i];

        int c1 = nums[i] + func(nums, i + 2, end, dp);

        int c2 = func(nums, i + 1, end, dp);

        return dp[i] = max(c1, c2);
    }

    int rob(vector<int>& nums) {

        int n = nums.size();

        if (n == 1)
            return nums[0];

        vector<int> dp1(n, -1);
        vector<int> dp2(n, -1);

        int c1 = func(nums, 0, n - 2, dp1);

        int c2 = func(nums, 1, n - 1, dp2);

        return max(c1, c2);
    }
};