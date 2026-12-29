class Solution {
public:

    bool isPal(string &s, int i, int j,
               vector<vector<int>>& dp) {

        if(i >= j) {
            return true;
        }

        if(dp[i][j] != -1) {
            return dp[i][j];
        }

        if(s[i] != s[j]) {
            return dp[i][j] = 0;
        }

        return dp[i][j] = isPal(s, i+1, j-1, dp);
    }

    string longestPalindrome(string s) {

        int n = s.size();

        vector<vector<int>> dp(n, vector<int>(n, -1));

        int maxi = 0;

        string ans = "";

        for(int i = 0; i < n; i++) {

            for(int j = i; j < n; j++) {

                if(isPal(s, i, j, dp)) {

                    if(j-i+1 > maxi) {

                        maxi = j-i+1;

                        ans = s.substr(i, maxi);
                    }
                }
            }
        }

        return ans;
    }
};