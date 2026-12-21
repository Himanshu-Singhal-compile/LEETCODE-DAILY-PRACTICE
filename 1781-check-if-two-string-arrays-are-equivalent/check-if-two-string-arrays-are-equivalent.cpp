class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        int n = word1.size() , m = word2.size() ; 
        int i= 0, j =0  ;
        int k1 = 0 , k2 = 0 ;
        while( i < n && j < m ){
             
            while(k1 < word1[i].length() && k2 < word2[j].length()){
                if( word1[i][k1] != word2[j][k2] )return false ; 
                else{
                    k1++ ; 
                    k2++ ; 
                }
            }
            if( k1 == word1[i].length()){
                i++ ;
                k1 = 0 ; 
            }
            if( k2 == word2[j].length()){
                j++ ; 
                k2 = 0 ; 
            }
        }
        return i == n && j == m ; 
    
    }
};