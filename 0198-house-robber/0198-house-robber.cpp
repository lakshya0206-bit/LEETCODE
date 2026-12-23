class Solution {
public:

    int houserob(vector<int>&nums, int n, int i , int free, vector<vector<int>>&dp)
    {
        if(i == n)
        return 0;

        if(dp[i][free] != -1)
        return dp[i][free];

        if(free == 0)
        return dp[i][free] = houserob(nums,n,i+1,1,dp);

        int c1 = nums[i] + houserob(nums, n, i+1, 0, dp);
        int c2 = houserob(nums, n, i+1, 1, dp);

        return max(c1,c2);
    }
   
    int rob(vector<int>& nums) {

        int n = nums.size();

        vector<vector<int>>dp(n, vector<int>(2,-1));


        return houserob(nums, n, 0 , 1, dp);
        
    }
};