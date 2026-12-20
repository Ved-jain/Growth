class Solution {
public:
    vector<vector<int>> dp;

    int solve(int rem, int streak) {
        if (rem == 0) return 0;

        if (dp[rem][streak] != -1)
            return dp[rem][streak];

        int ans = 1e9;

        for (int k = 1; k * (k + 1) / 2 <= rem; k++) {
            int points = k * (k + 1) / 2;
            int cost = k;

            if (streak) cost++;

            ans = min(ans, cost + solve(rem - points, 1));
        }

        return dp[rem][streak] = ans;
    }

    int minDays(int n) {
        dp.assign(n + 1, vector<int>(2, -1));
        return solve(n, 0);
    }
};