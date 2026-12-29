class Solution {
public:

    int solve(string &s1, string &s2, int i, int j,
              vector<vector<int>>& dp) {

        if(i == s1.size()) {

            int sum = 0;

            while(j < s2.size()) {
                sum += (int)s2[j];
                j++;
            }

            return sum;
        }

        if(j == s2.size()) {

            int sum = 0;

            while(i < s1.size()) {
                sum += (int)s1[i];
                i++;
            }

            return sum;
        }

        if(dp[i][j] != -1) {
            return dp[i][j];
        }

        if(s1[i] == s2[j]) {

            return dp[i][j] = solve(s1, s2, i+1, j+1, dp);
        }

        int c1 = (int)s1[i] + solve(s1, s2, i+1, j, dp);

        int c2 = (int)s2[j] + solve(s1, s2, i, j+1, dp);

        return dp[i][j] = min(c1, c2);
    }

    int minimumDeleteSum(string s1, string s2) {

        int n = s1.size();
        int m = s2.size();

        vector<vector<int>> dp(n+1, vector<int>(m+1, -1));

        return solve(s1, s2, 0, 0, dp);
    }
};