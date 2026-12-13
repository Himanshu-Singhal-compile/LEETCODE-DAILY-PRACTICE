class Solution {
public:
    string replaceDigits(string s) {
        int n = s.length() ; 
        for( int i = 0 ; i< n ; i+=2 ){
            char c = s[i] ; 
            int d = s[i+1] - '0' ; 
            s[i+1] = c+ d ; 
        }
        return s ; 
    }
};