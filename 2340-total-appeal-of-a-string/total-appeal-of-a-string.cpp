class Solution {
public:
    long long appealSum(string s) {
        int n = s.length() ; 
        long long curr = 0 ; 
        long long ans = 0 ;
        vector<int> last ( 26 , 0 ) ;  
        for( int i =0  ; i< n ; i++){
            int c = s[i] -'a' ; 
            curr+= ( i+1 - last[c] ) ; 
            ans+= curr ; 
            last[c] = i+1 ; 
        }
        return ans ; 
    }
};