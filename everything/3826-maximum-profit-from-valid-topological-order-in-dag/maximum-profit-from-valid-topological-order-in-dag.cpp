class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int>prev(n , 0);
        for(auto it : edges){
            int u = it[0];
            int v = it[1];
            prev[v] |= (1<<u) ;
        }
        int total = (1<<n);

        vector<long long> dp(total, LLONG_MIN);
        dp[0] = 0;

        for(int mask = 0 ; mask<total ; mask++){

            if(dp[mask] == LLONG_MIN) continue;

            int pos = __builtin_popcount((unsigned)mask) + 1;

            for(int v = 0 ; v<n ; v++){
                if(mask & (1<<v))continue;
                if((mask & prev[v]) != prev[v])continue;

                int newmask = mask| (1<<v);
                dp[newmask] = max(dp[newmask] , dp[mask] + score[v]*1LL*pos);
            }
        }
        return dp[total-1];
    }
};