class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int n = ( int )edges.size() +1 ; 
        vector<vector<int>> adj( n+1) ; 
        for( auto& e : edges ){
            adj[e[0]].push_back( e[1] ) ; 
            adj[e[1]].push_back( e[0] ) ; 
        }
        for( int i =1 ; i<=n ; i++){
            if( adj[i].size()  > 2 )return i ; 
        }
        for( int i =1 ; i<=n ; i++){
            if( adj[i].size() == 2 ) return i ; 
        }
        return 0 ;
    }
};