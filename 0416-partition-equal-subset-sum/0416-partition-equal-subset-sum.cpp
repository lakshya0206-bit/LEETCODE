class Solution {
public:
    vector<vector<int>> dp;

    bool solve(vector<int>& nums, int index, int target)
    {
        if(target == 0) // when target becomes 0
            return true;

        if(index == nums.size()) // if target is still not 0 but we traversed all the elements
            return false;
        
        if(dp[index][target] != -1)
            return dp[index][target];

        bool take = false;

        // Include
        if(nums[index] <= target)
        {
            take=solve(nums, index + 1,
                     target - nums[index]);
                
        }

        bool notTake = solve(nums, index+1,target);

        return dp[index][target] = take || notTake;
    }

    bool canPartition(vector<int>& nums)
    {
        int sum = 0;

        for(int x : nums)
            sum += x;

        if(sum % 2 != 0) //if sum is odd than it can't be divisible by 2 so there will be not partition 
            return false;

        int target = sum / 2; // when sum is even

        int n = nums.size();

        dp.resize(n, vector<int>(target+1,-1));

        return solve(nums, 0, target);
    }
};
