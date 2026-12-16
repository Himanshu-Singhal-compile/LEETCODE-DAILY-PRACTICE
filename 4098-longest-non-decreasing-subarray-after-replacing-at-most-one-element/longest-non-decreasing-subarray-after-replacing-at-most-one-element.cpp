class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n =nums.size() ; 
        vector<vector<int> > dp( n , vector<int>( 2,  0 )) ; 
        dp[0][0] = 1 ; 
        dp[0][1] = 1  ; 
        int ans = 2 ; 
        if( n<= 2)return n ; 

        for( int i = 1; i< n ; i++){
            dp[i][0] = ( nums[i] >= nums[i-1] )? dp[i-1][0]+1 : 1 ; 
            dp[i][1] =2 ; 
            if( nums[i]>= nums[i-1] ){
                dp[i][1] = max( dp[i][1] , dp[i-1][1] +1 ) ; 
            }
            if( i>= 2 && nums[i] >= nums[i-2]){
                dp[i][1] = max( dp[i][1] , dp[i-2][0]  +2 ) ; 
            }
            ans = max( { ans , dp[i][0] , dp[i][1] , min( n, dp[i][0] +1 )}) ; 
        }
        return ans ; 

    }
};