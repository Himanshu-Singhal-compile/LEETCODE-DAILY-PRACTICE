class Solution {
public:
    vector<int> dfs( vector<vector<int> > & land , int i , int j ,vector<vector<int>>& vis  ){
        int m = land.size() , n = land[0].size() ; 
        int si = i , sj = j ; 
        while( i < m && !vis[i][j] && land[i][j] == 1 ){
            vis[i][j] =1 ; 
            i++ ; 
        }
        i-- ; 
        vis[i][j] = 0 ; 
        while( j < n && !vis[i][j] && land[i][j] == 1 ){
            vis[i][j] = 1 ; 
            j++;  
        }
        j-- ; 
        for( int k = si ; k<= i ; k++){
            for( int k2 = sj ; k2<=j ; k2++){
                vis[k][k2] = 1 ; 
            }
        }
        return { i , j } ; 
    }

    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int m = land.size() , n = land[0].size() ; 
        vector<vector<int>> vis( m , vector<int>( n , 0 )) ; 
        vector<vector<int>> ans ; 
        for( int i= 0 ; i< m ; i++){
            for( int j = 0 ; j< n ; j++){
                if( !vis[i][j] && land[i][j] ){
                    // traverse from DFs ; 
                    vector<int> temp = dfs( land , i , j  , vis ) ; 
                    ans.push_back( { i ,j , temp[0]  , temp[1]  } ) ;
                }
            }
        }
        return ans ; 
        
    }
};