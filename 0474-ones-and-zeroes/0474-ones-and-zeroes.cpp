class Solution {
public:

    int solve(vector<string>& strs, int index, int m, int n,
              vector<vector<vector<int>>>& dp) {

        if(index == strs.size()) {
            return 0;
        }

        if(dp[index][m][n] != -1) {
            return dp[index][m][n];
        }

        int zero = 0;
        int one = 0;

        for(char ch : strs[index]) {

            if(ch == '0') {
                zero++;
            }
            else {
                one++;
            }
        }

        int pick = 0;

        if(zero <= m && one <= n) {

            pick = 1 + solve(strs, index + 1,
                             m - zero, n - one, dp);
        }

        int notPick = solve(strs, index + 1, m, n, dp);

        return dp[index][m][n] = max(pick, notPick);
    }

    int findMaxForm(vector<string>& strs, int m, int n) {

        vector<vector<vector<int>>> dp(
            strs.size(),
            vector<vector<int>>(m + 1, vector<int>(n + 1, -1))
        );

        return solve(strs, 0, m, n, dp);
    }
};