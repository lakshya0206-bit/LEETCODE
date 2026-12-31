class Solution {
public:

    int nayarasta(int i, int j, int n, int m ,vector<vector<int>> &dp)
    {
        if(i==n-1 && j == m-1)
        {
        return 1;
        }

        if(i>=n || j>=m)
        {
        return 0;
        }

        if(dp[i][j] != -1)
        {
            return dp[i][j];
        }

        int c1 = nayarasta(i+1,j,n,m,dp);
        int c2 = nayarasta(i,j+1,n,m,dp);

        return dp[i][j] = c1+c2;
    }
    int uniquePaths(int m, int n) {

        vector<vector<int>>dp(m, vector<int>(n,-1));

        return nayarasta(0, 0, m, n, dp);
        
    }
};