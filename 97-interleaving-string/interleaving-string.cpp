class Solution {
public:
    bool isInterleave(string s1, string s2, string s3) {
        int n = s1.length() , m = s2.length() ; 
        vector<vector<int>> dp ( n+1 , vector<int> ( m+1 , 0 )) ; 
        if( n+m != s3.length()) return false ; 
        for( int i = n ; i>= 0 ; i-- ){
            for( int j = m ; j>=0 ; j--){
                int k = i+ j ; 
                if( i ==  n && j == m )dp[n][m] = 1; 
                else if( s3[k] == s1[i] && s3[k] == s2[j] )dp[i][j] = dp[i+1][j] || dp[i][j+1] ; 
                else if( s3[k] == s1[i] )dp[i][j] = dp[i+1][j ] ; 
                else if ( s3[k] == s2[j] )dp[i][j] = dp[i][j+1] ; 
                else dp[i][j] = 0 ; 
            }
        }
        return dp[0][0] ; 
        
    }
};