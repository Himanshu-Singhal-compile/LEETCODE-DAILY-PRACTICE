class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size() ; 
        unordered_map<int, int> idx ; 
        for( int i =0 ; i< n ; i++){
            idx[nums[i] ] = i ; 
        }
        for( auto p : operations){
            int i = idx[p[0]] ; 
            idx.erase( p[0] ) ; 
            nums[i] = p[1] ; 
            idx[p[1]] = i ; 
        }
        return nums ; 
    }
};