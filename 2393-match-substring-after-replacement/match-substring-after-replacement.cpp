class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        
        int n = s.length() ; 
        int m = sub.length() ; 
        unordered_map<char , unordered_set<char>  > freq ;
        for( auto p : mappings){
            freq[p[0]].insert( p[1] ) ; 
        } 
        for( int i = 0 ; i< n-m+1 ; i++){
            for( int j = 0 ; j<m ; j++){
                if( s[i+j] != sub[j] && freq[sub[j] ].find( s[i+j]) == freq[sub[j]].end()){
                    break ; 
                }
                if( j == m-1 )return true ; 
            }
        }
        return false ; 


    }
};