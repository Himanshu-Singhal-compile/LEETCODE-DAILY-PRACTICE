class Solution {
public:
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        // there are N2 subarray , 
        int n = nums.size() ; 
        vector<long long> presum( n+1 ), precost( n+1 ) ;
        presum[0] = precost[0] = 0 ; 
        for( int i = 1 ; i<= n ; i++){
            presum[i] = presum[i-1] + nums[i-1] ; 
            precost[i] = precost[i-1] +cost[i-1] ; 
        }
        vector<long long > f( n+1 , LONG_LONG_MAX) ; 
        f[0] = 0 ; 
        for( int i = 1 ; i<=n ; ++i){
            for( int j = 0 ; j<i ; ++j){
                long long val = f[j] + presum[i]*( precost[i] - precost[j] ) + 1LL*k*( precost[n] -precost[j] ) ; 
                f[i] = min( f[i] , val ) ; 
            }
        }
        return f[n] ; 

    }
};