class Solution {
public:
    int mod = 1e9+7 ;
    int dp[5001][2];

    int c2( int n ){
        if( n == 1 )return 5 ;

        if(dp[n][0] != -1)return dp[n][0];

        return dp[n][0] = (2LL*c3(n-1) + 3LL*c2(n-1)) % mod ;
    }

    int c3( int n ){
        if( n == 1 )return 4 ;

        if(dp[n][1] != -1)return dp[n][1];

        return dp[n][1] = (2LL*c2(n-1) + 2LL*c3(n-1)) % mod ;
    }

    int numOfWays(int n) {
        if( n == 1 )return 12 ;

        memset(dp, -1, sizeof(dp));

        return 6LL*(c2(n-1) + c3(n-1)) % mod ;
    }
};