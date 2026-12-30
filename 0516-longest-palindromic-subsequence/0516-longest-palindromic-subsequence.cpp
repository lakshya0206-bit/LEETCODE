class Solution {
public:

    int func(string &s, int i, int j, vector<vector<int>>& dp) {

        if(i > j) {
            return 0;
        }

        if(i == j) {
            return 1;
        }

        if(dp[i][j] != -1) {
            return dp[i][j];
        }

        if(s[i] == s[j]) {

            return dp[i][j] = 2 + func(s, i+1, j-1, dp);
        }

        int c1 = func(s, i+1, j, dp);

        int c2 = func(s, i, j-1, dp);

        return dp[i][j] = max(c1, c2);
    }

    int longestPalindromeSubseq(string s) {

        int n = s.size();

        vector<vector<int>> dp(n, vector<int>(n, -1));

        return func(s, 0, n-1, dp);
    }
};