class Solution {
public:
    int maxJumps(vector<int>& arr, int d) {
        //start from a index , 
        int n = arr.size() ; 
        vector<int> dp ( n , 1 ) ; 
        vector<vector<int>> narr ; 
        for( int i = 0 ; i< n ;i++){
            narr.push_back( { arr[i] , i }) ; 
        }
        sort( narr.begin() , narr.end()) ;
        for( int j = 0 ; j< n ; j++){
            int idx = narr[j][1] , last_val = narr[j][0]  ; 
            int temp_idx = idx ;
            int last = idx ; 
            int val = last_val ; 
            //left part 
            while( temp_idx >= max( 0 , idx-d)){
                if( arr[temp_idx] > val ){
                    val = arr[temp_idx] ; 
                    dp[temp_idx] = max( dp[temp_idx]  , 1+dp[last]  ) ;
                    last = temp_idx ; 
                }
                temp_idx-- ; 
            } 
            temp_idx = idx ; 
            last = idx ; 
            // right part 
            while( temp_idx <= min( n-1 ,idx+d  )){
                if( arr[temp_idx] > last_val  ){
                    last_val = arr[temp_idx] ; 
                    dp[temp_idx] = max( dp[temp_idx] , 1+ dp[last] ) ; 
                    last = temp_idx ; 
                }
                temp_idx++ ; 
            }
        } 

        return *max_element( dp.begin() ,dp.end()) ; 


    }
};