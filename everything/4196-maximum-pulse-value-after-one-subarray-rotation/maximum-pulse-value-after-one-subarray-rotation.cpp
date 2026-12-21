
class Solution {
public:
    long long maxValue(vector<int>& nums) {
        int n = nums.size();

        vector<long long> p(n + 1, 0);

        for (int i = 0; i < n; i++) {
            if (i % 2 == 0)
                p[i + 1] = p[i] + nums[i];
            else
                p[i + 1] = p[i] - nums[i];
        }

        long long maxP[2] = {0, LLONG_MIN};
        long long maxNext[2] = {nums[0], LLONG_MIN};

        long long ans = p[n];

        for (int r = 1; r < n; r++) {
            int parity = r % 2;

            if (maxNext[parity] != LLONG_MIN)
                ans = max(ans, p[n] + 2 * (maxNext[parity] - p[r + 1]));

            if (maxP[1 - parity] != LLONG_MIN)
                ans = max(ans, p[n] + 2 * (maxP[1 - parity] - p[r + 1]));

            int l = r;

            maxP[l % 2] = max(maxP[l % 2], p[l]);
            maxNext[l % 2] = max(maxNext[l % 2], p[l + 1]);
        }

        return ans;
    }
};
