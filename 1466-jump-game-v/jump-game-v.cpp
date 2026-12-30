class Solution {
public:
    int maxJumps(vector<int>& arr, int d) {
        int n = arr.size();

        vector<int> dp(n, 1);
        vector<pair<int, int>> narr;

        for(int i = 0; i < n; i++){
            narr.push_back({arr[i], i});
        }

        sort(narr.begin(), narr.end());

        for(auto [val, idx] : narr){

            // Left part
            for(int i = idx-1; i >= max(0, idx-d); i--){
                if(arr[i] >= val) break;

                dp[idx] = max(dp[idx], 1 + dp[i]);
            }

            // Right part
            for(int i = idx+1; i <= min(n-1, idx+d); i++){
                if(arr[i] >= val) break;

                dp[idx] = max(dp[idx], 1 + dp[i]);
            }
        }

        return *max_element(dp.begin(), dp.end());
    }
};