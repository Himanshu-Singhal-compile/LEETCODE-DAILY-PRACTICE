class Solution {
public:
    vector<long long> dj(vector<unordered_map<int, int>>& adj , int n , int start   ){
        vector<long long> dist(n, LLONG_MAX);
        priority_queue<pair<long long, int>,vector<pair<long long, int>>,greater<pair<long long, int>>> pq;

        dist[start] = 0;
        pq.push({0, start});

        while (!pq.empty()) {
            auto [d, u] = pq.top();
            pq.pop();
            if (d > dist[u]) continue;
            for (auto &[v, w] : adj[u]) {
                if (d + w < dist[v]) {
                    dist[v] = d + w;
                    pq.push({dist[v], v});
                }
            }
        }

        return dist;
    }
    long long minimumWeight(int n, vector<vector<int>>& edges, int src1, int src2, int dest) {
        vector<unordered_map<int, int>> adj(n) , radj( n);
        for (auto &e : edges) {
            int u = e[0], v = e[1], w = e[2];
            if (!adj[u].count(v) || adj[u][v] > w) {
                adj[u][v] = w;
                radj[v][u] = w ; 
            }
        }
        // write the dijkshtra 
        vector<long long> dist1 = dj( adj , n , src1 ) ,dist2 = dj( adj, n , src2  ) ; 
        vector<long long> dist3= dj( radj , n , dest ) ; 
        if( dist1[dest] == LLONG_MAX || dist2[dest] == LLONG_MAX)return -1 ;
        long long ans = LLONG_MAX ; 
        for( int i= 0 ; i< n ; i++){
            if( dist1[i] == LLONG_MAX || dist2[i] == LLONG_MAX || dist3[i] == LLONG_MAX )continue ; 
            ans = min( ans , dist1[i] + dist2[i] +dist3[i] )  ; 
        }
        return ans ; 
    }
};