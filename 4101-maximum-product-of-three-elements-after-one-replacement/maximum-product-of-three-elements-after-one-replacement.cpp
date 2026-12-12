class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n= nums.size() ; 
        sort( nums.begin() , nums.end() ,[](const auto& a , const auto& b ){
            return abs( a) > abs( b ) ; 
        }) ;         

        long long x = nums[0] , y = nums[1] , z = nums[2] ; 
        if( y == 0 && z == 0 )return 0 ; 
        if( y!= 0 ){
            return abs(x)*abs(y)*100000 ; 
        }
        return 0 ; 
    }
};