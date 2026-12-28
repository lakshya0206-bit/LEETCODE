class Solution {
public:

    int func(string &s1, string &s2, int n, int m,
             int i, int j, vector<vector<int>>& dp) {

        if(i == n || j == m) {
            return 0;
        }

        if(dp[i][j] != -1) {
            return dp[i][j];
        }

        if(s1[i] == s2[j]) {

            return dp[i][j] = 1 + func(s1, s2, n, m, i+1, j+1, dp);
        }

        int c1 = func(s1, s2, n, m, i, j+1, dp);

        int c2 = func(s1, s2, n, m, i+1, j, dp);

        return dp[i][j] = max(c1, c2);
    }

    int minDistance(string word1, string word2) {

        int n = word1.size();
        int m = word2.size();

        vector<vector<int>> dp(n+1, vector<int>(m+1, -1));

        int lcs = func(word1, word2, n, m, 0, 0, dp);

        return n + m - 2 * lcs;
    }
};