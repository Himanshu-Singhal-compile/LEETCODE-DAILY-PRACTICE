class DSU{
public:
    vector<int> rank , par ; 

    DSU ( int n ){
        rank.assign( n , 0 ) ; 
        par.resize( n ) ; 
        for( int i = 0 ; i< n ; i++)par[i] = i ; 
    }
    int findUPar( int u  ){
        if( par[u] == u )return u ; 
        return par[u] = findUPar( par[u] ) ; 
    }
    void unite( int u , int v ){
        int up= findUPar( u ) , uv = findUPar( v ) ; 
        if( up == uv ) return ; 
        if( rank[up] > rank[uv] )par[uv] = up ; 
        else if (rank[up] < rank[uv])
            par[up] = uv;

        else {
            par[up] = uv;
            rank[uv]++;
        }
    }
    bool joint( int u , int v ){
        return findUPar( u ) == findUPar( v ) ; 
    }
};
class Solution {
public:
    vector<bool> distanceLimitedPathsExist(int n, vector<vector<int>>& edgeList, vector<vector<int>>& queries) {
        int m = queries.size() ; 
        vector<bool> ans(  m , false ) ;
        // sort according to weights , 
        sort( edgeList.begin() , edgeList.end() , []( const auto& a , const auto& b ){
            return a[2] < b[2] ; 
        });     
        // pushing the index to maintain the track 
        for( int i =0  ; i< m ; i++)queries[i].push_back( i ) ; 
        // sort according to the limit , 
        sort( queries.begin(), queries.end() , []( const auto& a , const auto& b ){
            return a[2] < b[2] ; 
        }) ;

        DSU ds( n  ); 
        // go with the limit 
        int j = 0 ; 
        for( auto& query : queries ){
            int u = query[0] , v = query[1] , limit = query[2] , idx = query[3] ; 
            while( j< edgeList.size() && limit > edgeList[j][2]  ){
                ds.unite( edgeList[j][0] , edgeList[j][1]  ) ;
                j++ ; 
            }
            ans[idx] = ds.joint( u , v ) ; 
        }
        return ans ; 
    }

};