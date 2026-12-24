class Solution {
public:
    int bulbSwitch(int n) {
        if( n < 2 )return n ; 
        int ans = 1 ; 
        while( ans*ans <= n ){
            ans++ ; 
        }
        return ans -1   ; 
         
    }
};