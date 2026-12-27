class Solution {
public:
    int minimumTime(int n, vector<vector<int>>& relations, vector<int>& time) {
        vector<int> indegree( n+1 , 0 ) ; 
        vector<vector<int>> adj( n+1 ) ; 
        for( auto& e : relations ){
            indegree[e[1]]++ ; 
            adj[e[0]].push_back( e[1] ) ; 
        }

        vector<int> tc = time ; 
        queue<int> q ; 

        for( int i = 1 ; i< n+1 ; i++){ 
            if( indegree[i] == 0 )q.push(i) ; 
        }

        while( !q.empty()){
            int node = q.front() ; 
            q.pop() ;
            for( int adjnode : adj[node]){
                if( tc[node-1] + time[adjnode-1] > tc[adjnode-1 ]){
                    tc[adjnode-1 ] = tc[node-1] + time[adjnode-1 ] ; 
                }
                indegree[adjnode]-- ; 
                if( indegree[adjnode] == 0) q.push( adjnode ) ; 
            }
        }
        int ans = 0 ; 
        for( int i : tc ){
            ans = max( ans , i ) ; 
        }
        return ans ; 

    }
};