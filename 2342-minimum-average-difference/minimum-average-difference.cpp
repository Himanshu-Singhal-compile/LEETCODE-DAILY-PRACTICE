class Solution {
public:

    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size() ; 
        long long fs = 0 , ls = 0 ; 
        int ans_idx = 0 ; 
        for( long long i : nums )ls+= i ; 
        long long ans = LONG_LONG_MAX ; 
        for( int i = 0; i< n ; i++){
            fs+= nums[i] ; 
            ls-= nums[i] ; 
            long long f1 = round((double)(fs/(i+1)) ) ; 
            long long l1 = ( i == n-1 ) ? 0 : round( (double)( ls/(n-i-1)) ) ; 

            long long x = abs(l1 - f1 ) ; 
            if( ans > x ){
                ans_idx = i ; 
                ans = x ; 
            }
        }
        return ans_idx ; 
        
    }
};