
class Solution {
public:
    long long countIntersectingIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(),
             [](vector<int>& a, vector<int>& b) {
                 return a[1] < b[1];
             });

        vector<int> v;
        long long ans = 0;

        for (auto &x : intervals) {
            int start = x[0];

            auto it = lower_bound(v.begin(), v.end(), start);

            ans += v.end() - it;

            v.insert(upper_bound(v.begin(), v.end(), x[1]), x[1]);
        }

        return ans;
    }
};
