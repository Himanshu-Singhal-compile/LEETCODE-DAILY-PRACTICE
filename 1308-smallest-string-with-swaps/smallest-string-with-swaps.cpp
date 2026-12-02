class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.length() ; 
        vector<vector<int>> adj( n ) ; 
        for( auto& p : pairs ){
            int u = p[0] , v = p[1] ; 
            adj[u].push_back( v ) ; 
            adj[v].push_back( u ); 
        }
        vector<int> vis( n , 0 ); 
        queue<int> q ; 
        vector<vector<int>> paths ; 
        for( int i= 0; i< n ; i++){
            if( vis[i] ) continue ; 
            vector<int> path ; 
            queue<int> q ; 
            q.push( i ) ; 
            path.push_back( i ) ; 
            vis[i] =1 ; 
            while( !q.empty()){
                int top_i = q.front() ; 
                q.pop() ; 
                for( int adjnode : adj[top_i]){
                    if( !vis[adjnode]){
                        q.push( adjnode) ;
                        vis[adjnode] =1 ;
                        path.push_back( adjnode) ;  
                    }
                }
            }
            paths.push_back( path ) ; 
        }        
        // we have all the paths , Now re arrange them properly , 
        vector<string> path_s ; 
        for( auto& d : paths ){
            sort( d.begin(), d.end() );
            string k ; 
            for( int t : d ){
                k+= s[t] ; 
            }
            sort( k.begin() , k.end()) ; 
            path_s.push_back( k ) ; 
        }
        string ans(n , '0') ; 
        for( int i = 0 ; i< paths.size() ; i++){
            for( int j = 0 ; j< paths[i].size() ; j++){
                ans[paths[i][j]] = path_s[i][j] ; 
            }
        }
        return ans ; 



    }
};