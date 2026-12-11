class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.length() ; 
        int m = t.length() ; 
        if( n > m )return false ; 
        //vector<vector<int>> dp ( m+1 , vector<int> ( 2 , 0 )) ; 
        int a = 0 , b = 0 ; 

        for( int i = 0 ; i< m ; i++){
            
            // macth 
              
            if( b < n && s[b] == t[i] ){
                b++ ;  
            }
            if( a < n ){
                b = max( b , a +1 ) ; 
            }
            if( a < n && s[a] == t[i] ){
                a++ ; 
            } 
        }
        return b == n ; 
        
    }
};