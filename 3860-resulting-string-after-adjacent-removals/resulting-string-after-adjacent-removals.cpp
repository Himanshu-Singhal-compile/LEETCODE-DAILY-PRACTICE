class Solution {
public:
    static bool areConsecutive(char a, char b) {
        int diff = a - b;
        if (diff < 0) diff = -diff;
        return diff == 1 || diff == 25;
    }
    string resultingString(string s) {
        int n = s.length() ; 
        stack<char> st ; 
        int i = 0 ; 
        while( i < n ){
            while(i< n && !st.empty() &&  areConsecutive(st.top(), s[i] )){
                st.pop();
                i++ ; 
            }
            if( i < n ){
                st.push( s[i] ) ;
                i++ ; 
            } 
        }
        string ans ="" ;
        while( !st.empty()){
            ans+= st.top() ; 
            st.pop() ;
        }
        reverse( ans.begin() , ans.end()) ; 
        return ans ; 
        
    }
};