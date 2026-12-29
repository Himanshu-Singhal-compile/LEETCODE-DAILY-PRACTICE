class Solution {
public:
    int mod = 1e9+7 ;

    int numOfWays(int n) {
        if( n == 1 )return 12 ;

        vector<vector<int>> dp(n, vector<int>(2, 0));

        // Base cases
        dp[1][0] = 5;
        dp[1][1] = 4;

        for(int i = 2; i < n; i++){
            dp[i][0] = (2LL*dp[i-1][1] + 3LL*dp[i-1][0]) % mod;

            dp[i][1] = (2LL*dp[i-1][0] + 2LL*dp[i-1][1]) % mod;
        }

        return 6LL*(dp[n-1][0] + dp[n-1][1]) % mod;
    }
};