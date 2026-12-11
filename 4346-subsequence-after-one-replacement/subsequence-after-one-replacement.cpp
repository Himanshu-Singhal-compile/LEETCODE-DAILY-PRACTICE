class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length() ; 
        int m = t.length() ; 
        if( n > m )return false ; 
        vector<vector<int>> dp ( m+1 , vector<int> ( 2 , 0 )) ; 

        for( int i = 0 ; i< m ; i++){
            // skip the charcters , 
            dp[i+1][0] = dp[i][0] ; 
            dp[i+1][1] = dp[i][1] ; 

            // macth 
            if( dp[i][0] < n && s[dp[i][0]] == t[i] ){
                dp[i+1][0] = dp[i][0]+1 ; 
            }
            if( dp[i][1] < n && s[dp[i][1]] == t[i] ){
                dp[i+1][1] = dp[i][1] +1 ; 
            }
            if( dp[i][0] < n ){
                dp[i+1][1] = max( dp[i+1][1] , dp[i][0] +1 ) ; 
            }

        
        }
        return dp[m][1] == n ; 
        
    }
};